#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <cs50.h>

typedef uint8_t BYTE;

// int card_size(FILE* src);
bool jpeg (int a, int b, int c, int d);
int images = 0;
char filename[8];
BYTE buffer[512];
bool card(BYTE buffer[]);

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("Usege: recover, [file name ...]");
        return 1;
    }

    FILE* src = fopen(argv[1], "r");

    if (src == NULL)
    {
        printf("Usege: recover, [file cannot be open ...]");
        return 2;
    }

    // printf("%i\n", card_size(src));

    // int x = card_size(src) / 512;
    // rewind(src);

    while (fread(buffer, 512, 1, src) == 1)
    {
        if (images == 0)
        {
            if (jpeg (buffer[0], buffer[1], buffer[2], buffer[3]) == true)
            {
                sprintf(filename, "%03i.jpg", images);
                images++;
                FILE* img = fopen(filename, "w");
                do
                {
                    fwrite(buffer, 512, 1, img);
                    fread(buffer, 512, 1, src);
                }
                while (jpeg (buffer[0], buffer[1], buffer[2], buffer[3]) == false);
                fclose(img);
                fseek(src, -512, SEEK_CUR);
            }
        }
        else if (images > 0 && jpeg (buffer[0], buffer[1], buffer[2], buffer[3]) == true)
        {
            sprintf(filename, "%03i.jpg", images);
            images++;
            FILE* img = fopen(filename, "w");

            do
            {
                fwrite(buffer, 512, 1, img);
                fread(buffer, 512, 1, src);
            }
            while (jpeg (buffer[0], buffer[1], buffer[2], buffer[3]) == false || src == 1);
            if (src == 1)
            {
                return 0;
            }
            fseek(src, -512, SEEK_CUR);
            fclose(img);
        }
    }
}

// int card_size(FILE* src)
// {
//     // fopen(src, "r");
//     int i = 0;
//     BYTE b;
//     while (fread(&b, sizeof(b), 1, src) != 0)
//     {
//         i++;
//     }
//     rewind(src);
//     return i;
// }

bool jpeg (int a, int b, int c, int d)
{
    if (a == 0xff && b == 0xd8 && c == 0xff && (d & 0xf0) == 0xe0)
    {
        return true;
    }
    return false;
    //buffer[j] == 0xff && buffer[j + 1] == 0xd8 && buffer[j + 2] == 0xff && (buffer[j + 3] & 0xf0) == 0xe0
}

bool card(BYTE bufer[])
{
    if (bufer != NULL)
    {
        return true;
    }
    return false;
}
