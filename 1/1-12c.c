#include <stdio.h>

#define MAX 1005

unsigned long long sirX[MAX], sirY[MAX];

void sortare(unsigned long long sir[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (sir[i] > sir[j]) {
                unsigned long long aux = sir[i];
                sir[i] = sir[j];
                sir[j] = aux;
            }
        }
    }
}

int main() {
    int n = 0, m = 0;
    unsigned long long val;

    // Citire primul sir
    while (scanf("%llu", &val) == 1) {
        if (val == 13)
            break;

        sirX[n++] = val;
    }

    // Citire al doilea sir
    while (scanf("%llu", &val) == 1) {
        if (val == 13)
            break;

        sirY[m++] = val;
    }

    if (n != m || n == 0) {
        printf("Invalid Proportionalitate\n");
        return 0;
    }

    // Sortam cele doua siruri
    sortare(sirX, n);
    sortare(sirY, m);

    int direct = 1;
    int invers = 1;

    // =========================
    // PROPORTIONALITATE DIRECTA
    // =========================

    for (int i = 1; i < n; i++) {
        if (sirX[i] * sirY[0] != sirX[0] * sirY[i]) {
            direct = 0;
            break;
        }
    }

    if (direct) {
        double raport = (double)sirX[0] / sirY[0];

        printf("Direct proportionale. Raportul %.1E\n", raport);
    }

    // =========================
    // PROPORTIONALITATE INVERSA
    // =========================

    unsigned long long produs = sirX[0] * sirY[n - 1];

    for (int i = 1; i < n; i++) {
        if (sirX[i] * sirY[n - 1 - i] != produs) {
            invers = 0;
            break;
        }
    }

    if (invers) {
        printf("Invers proportionale. Produsul %.1E\n",
               (double)produs);
    }

    // =========================
    // NICIUNA
    // =========================

    if (!direct && !invers) {
        printf("Neproportionale\n");
    }

    return 0;
}