#include <stdio.h>
#include <math.h>

#define MAX 5001

// Functie pentru maximul a trei valori reale
double max3(double a, double b, double c) {
    double m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    return m;
}

// Functie pentru minimul a trei valori reale
double min3(double a, double b, double c) {
    double t = a;
    if (b < t) t = b;
    if (c < t) t = c;
    return t;
}

int main() {
    FILE *fin, *fout;
    int N, i;
    double X[MAX], Z[MAX];
    double f, h;

    // Citire din fisier
    fin = fopen("ALBUM.IN", "r");
    if (!fin) {
        printf("Nu se poate deschide fisierul ALBUM.IN\n");
        return 1;
    }
    fscanf(fin, "%d", &N);
    for (i = 1; i <= N; i++) {
        fscanf(fin, "%lf", &X[i]);
    }
    fclose(fin);

    // Initializari
    Z[1] = 0;
    Z[2] = X[1];
    Z[3] = max3(X[1] * 1.4, X[2] * 1.4, 0);

    // Calcul principal
    for (i = 4; i <= N + 1; i++) {
        f = max3(X[i-2] * 1.4, X[i-1] * 1.4, 0);
        h = max3(X[i-3] * 1.6, X[i-2] * 1.6, X[i-1] * 1.6);
        Z[i] = min3(Z[i-1] + X[i-1], Z[i-2] + f, Z[i-3] + h);
    }

    // Scriere rezultat
    fout = fopen("ALBUM.OUT", "w");
    if (!fout) {
        printf("Nu se poate deschide fisierul ALBUM.OUT\n");
        return 1;
    }
    fprintf(fout, "%.0f\n", ceil(Z[N+1]));
    fclose(fout);

    return 0;
}
