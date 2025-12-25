#include <stdio.h>

int myAtoi(char *s) {
    int i = 0;
    int sign = 1;
    int result = 0;

    // 1. Skip leading whitespaces
    while (s[i] == ' ')
        i++;

    // 2. Check sign
    if (s[i] == '-' || s[i] == '+') {
        if (s[i] == '-')
            sign = -1;
        i++;
    }

    // 3. Convert digits
    while (s[i] >= '0' && s[i] <= '9') {
        result = result * 10 + (s[i] - '0');
        i++;
    }

    return sign * result;
}

int main() {
    char s[100];

    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);

    int value = myAtoi(s);

    printf("Converted integer: %d\n", value);

    return 0;
}
