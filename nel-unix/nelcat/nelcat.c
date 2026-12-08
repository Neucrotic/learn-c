#include <stdint.h>
#include <stdio.h>
#include <string.h>

// This was  headache due to just trying to understand the fgets function.
// God damn the clanker didn't give me a direct answer either!
// The int argc and char* argv stuff finally came in handy here. I can use it to pass the file frm the console.
// All we are doing is opening the file, reading each line and closing the file.
// All the headaches I am associarting with this program was just difficulty in finding out about fgets.
// Clankers make it hard, google makes it hard... It's done...
int main(int argc, char* argv[])
{
    // currently can only do 1 file. Needs to handle up to N files
    if (argc > 1) {
        for (int i = 1; i < argc; i++)
        {
            FILE* file = fopen(argv[i], "r"); //need error handling

            if (file != NULL)
            {
                char line[256];

                while(fgets(line, sizeof line, file) != NULL)
                {
                    printf("%s", line);
                }

                fclose(file);
            }
            else {
                printf("Error opening the file");
            }
        }
    }
    else {
        printf("You must provide 1 file to the program to read.");
    }

    return 0;
}
