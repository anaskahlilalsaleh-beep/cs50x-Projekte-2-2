#include <cs50.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef uint8_t BYTE;

bool jpeg(int a, int b, int c, int d);
int images = 0;
char filename[8];
BYTE buffer[512];
FILE *img = NULL;

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("Usege: recover, [file name ...]");
        return 1;
    }

    FILE *src = fopen(argv[1], "rb");

    if (src == NULL)
    {
        printf("Usege: recover, [file cannot be open ...]");
        return 2;
    }

    while (fread(buffer, 512, 1, src) == 1)
    {
        if (jpeg(buffer[0], buffer[1], buffer[2], buffer[3]) == true)
        {
            if (img != NULL)
            {
                fclose(img);
            }

            sprintf(filename, "%03i.jpg", images);
            images++;
            img = fopen(filename, "wb");
        }

        if (img != NULL)
        {
            fwrite(buffer, 512, 1, img);
        }
    }

    if (img != NULL)
    {
        fclose(img);
    }
    fclose(src);
}

bool jpeg(int a, int b, int c, int d)
{
    if (a == 0xff && b == 0xd8 && c == 0xff && (d & 0xf0) == 0xe0)
    {
        return true;
    }
    return false;
}
