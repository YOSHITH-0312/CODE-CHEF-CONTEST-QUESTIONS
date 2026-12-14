#include <stdio.h>

int main(void) {
    int n;
    char s[105];

    scanf("%d", &n);
    scanf("%104s", s);

    int count = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
            s[i] == 'o' || s[i] == 'u') {
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}
