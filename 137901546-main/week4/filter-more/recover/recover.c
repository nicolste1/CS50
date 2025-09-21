#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <cs50.h>

typedef uint8_t  BYTE;

int main(int argc, char *argv[])
{
    if(argc != 2){
        printf("only one comandline argument image file");
        return 1;
    }
    // Remember filename
    char *infile = argv[1];

    // Open input file
    FILE *inptr = fopen(infile, "r");
    if (inptr == NULL)
    {
        printf("Could not open %s.\n", infile);
        return 1;
    }

    BYTE buf[512];
    bool first = true;
    int i = 0;
    FILE *outptr = NULL; // Declare outptr here

    while (fread(&buf, sizeof(BYTE), 512, inptr) == 512){
        //if start new jpeg
        if(buf[0] == 0xff && buf[1] == 0xd8 && buf[2] == 0xff && (buf[3] & 0xf0) == 0xe0){
            //if first
            if(first){
                first = false;
            }

            //else
            else{
                fclose(outptr);

            }

            // Open a new output file
            char filename[8];
            sprintf(filename, "%03d.jpg", i);
            outptr = fopen(filename, "w");
            if (outptr == NULL)
            {
                fclose(inptr);
                printf("could not create %s\n", filename);
                return 1;
            }

            i++;

        }
        // Write to the current output file if it has been opened
        if (outptr != NULL)
        {
            fwrite(buf, sizeof(BYTE), 512, outptr);
        }
    }
    // Close any remaining open files
    if (outptr != NULL)
    {
        fclose(outptr);
    }

    fclose(inptr);

    return 0;


}