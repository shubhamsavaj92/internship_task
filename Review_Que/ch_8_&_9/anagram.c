#include <stdio.h>
#include <string.h>

int main() {
    char s[100], t[100];
    int count[256] = {0};

    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    // Step 1: length check
    if (strlen(s) != strlen(t)) {
        printf("Not Anagram");
        return 0;
    }

    // Step 2: count characters
    for (int i = 0; s[i] != '\0'; i++) {
        count[s[i]]++;
        count[t[i]]--;
    }

    // Step 3: check counts
    for (int i = 0; i < 256; i++) {
        if (count[i] != 0) {
            printf("Not Anagram");
            return 0;
        }
    }

    printf("Anagram");
    return 0;
}
