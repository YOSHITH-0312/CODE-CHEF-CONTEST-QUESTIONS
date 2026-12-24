#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        char s[105];

        scanf("%d", &n);
        scanf("%104s", s);

        int score = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                if (i > 0 && s[i - 1] == '1') {
                    score += 2;
                } else {
                    score += 1;
                }
            }
        }

        printf("%d\n", score);
    }

    return 0;
}
