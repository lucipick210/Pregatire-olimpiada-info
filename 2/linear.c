#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int suma = n * (n + 1) / 2;

    // Dacă suma e impară, nu există soluție
    if (suma % 2 != 0) {
        for (int i = 0; i < n; i++)
            printf("?");
        printf("\n");
        return 0;
    }

    int tinta = suma / 2;
    int semn[25] = {0};

    // Alegem numerele care formează suma țintă
    for (int i = n; i >= 1; i--) {
        if (tinta >= i) {
            semn[i] = 1; // + pentru partea stângă
            tinta -= i;
        } else {
            semn[i] = -1; // – pentru partea dreaptă
        }
    }

    // Scriem rezultatul
    for (int i = 1; i <= n; i++) {
        if (semn[i] == 1) printf("+");
        else printf("-");
    }
    printf("\n");

    return 0;
}
//