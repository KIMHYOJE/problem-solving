#include <stdio.h>

int main() {
    char c;
    int word_count = 0;
    int is_word = 0;

    while (scanf("%c", &c) == 1) {
        if (c == ' ' || c == '\n') {
            is_word = 0;
        } else if (!is_word) {
            is_word = 1;
            word_count++;
        }
    }

    printf("%d", word_count);

    return 0;
}
