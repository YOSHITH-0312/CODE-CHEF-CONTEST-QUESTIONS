#include <stdio.h>
#include <string.h>

int main(void) {
    char s[13];

    if (scanf("%12s", s) != 1) {
        return 0;
    }

    int consonants = 0;
    int length = (int)strlen(s);

    for (int i = 0; i < length; i++) {
        char ch = s[i];

        if (ch != 'A' && ch != 'E' && ch != 'I' &&
            ch != 'O' && ch != 'U') {
            consonants++;
        }
    }

    long long answer = 1;

    for (int i = 2; i <= consonants; i++) {
        answer *= i;
    }

    printf("%lld\n", answer);
    return 0;
}
