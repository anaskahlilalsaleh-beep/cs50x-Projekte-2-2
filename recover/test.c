#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <cs50.h>

typedef uint8_t BYTE;

bool isJpeg(BYTE *buffer)
{
    return buffer[0] == 0xff && buffer[1] == 0xd8 &&
           buffer[2] == 0xff && (buffer[3] & 0xf0) == 0xe0;
}

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        fprintf(stderr, "Usage: %s <file>\n", argv[0]);
        return 1;
    }

    FILE *src = fopen(argv[1], "rb");
    if (!src)
    {
        fprintf(stderr, "Cannot open file\n");
        return 2;
    }

    BYTE buffer[512];
    FILE *img = NULL;
    int count = 0;

    while (fread(buffer, 512, 1, src))
    {
        if (isJpeg(buffer))
        {
            if (img)
                fclose(img);

            char filename[8];
            sprintf(filename, "%03d.jpg", count++);
            img = fopen(filename, "wb");
        }

        if (img)
            fwrite(buffer, 512, 1, img);
    }

    if (img)
        fclose(img);
    fclose(src);
    return 0;
}
