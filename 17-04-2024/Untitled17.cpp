#include <stdio.h>

int main() {
    int charcnt = 0;
    int wordcnt = 0;
    char ch;
    int prev_space = 1; // Indicates whether the previous character was a space

    printf("Type in phrase:\n");

    while ((ch = getchar()) != '\r' && ch != '\n') {
        charcnt++;

        // Check if the character is a space
        if (ch == ' ') {
            // If the previous character was not a space and it's not the first character, increment word count
            if (!prev_space && charcnt != 1) {
                wordcnt++;
            }
            prev_space = 1; // Set prev_space to 1
        } else {
            prev_space = 0; // Set prev_space to 0 if the character is not a space
        }
    }
    // Increment word count for the last word
    if (!prev_space && charcnt != 0) {
        wordcnt++;
    }

    printf("\nCharacter count is %d\n", charcnt);
    printf("Word count is %d\n", wordcnt);
    
    return 0;
}

