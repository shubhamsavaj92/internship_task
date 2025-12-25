#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int freq[256] = {0};

    printf("Enter string: ");
    scanf("%s", s);

    for (int i = 0; s[i]; i++)
        freq[s[i]]++;

    for (int f = strlen(s); f > 0; f--) {
        for (int c = 0; c < 256; c++) {
            if (freq[c] == f) {
                printf("%c ", c);
                freq[c] = 0;
            }
        }
    }
    return 0;
}
