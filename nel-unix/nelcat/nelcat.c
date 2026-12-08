#include <stdint.h>
#include <stdio.h>
#include <string.h>

// LESSONS:
// focus on function definitions and return types when the program flow feels confusing.
// There are FILE* for input (stdin), output(stdout) and error messages(stderr).
// I can't write to stdin like stdout or stderr.
int main(int argc, char* argv[])
{
    int result = 0;

    if (argc > 1) {
        for (int i = 1; i < argc; i++)
        {
            FILE* file = fopen(argv[i], "r");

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
                // It turns out the terminal output is done via file pointers which get handles differently... OS points them to the terminal.
                // So I've for FILE* for inpput and output as I've always known them, but there is this erorr output too.
                // I think agents rely on this error output a lot now that I think about it.
                // So I should use explicit error messaging.
                // fprintf lets me choose where I send it (stdout or stderr)
                fprintf(stderr, "Error opening the file %s", argv[i]);
                result = 1; //standard to return anything that isn't 0 on error
            }
        }
    }
    else {
        fprintf(stderr, "You must provide 1 file to the program to read.\n");
        result = 1;
    }

    return result;
}
