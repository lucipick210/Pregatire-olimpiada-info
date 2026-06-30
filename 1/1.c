#include <stdio.h>

#define MAX 200

int main() {
    FILE *f;
    int a[MAX+1][MAX+1];
    int block[MAX+1] = {0}, blok1[MAX+1] = {0};
    int i, j, k, n, m;
    int orizontal = 0, vertical = 0;

    // Citire din fisier
    f = fopen("ACOPERIS.IN", "r");
    if (!f) {
        printf("Nu se poate deschide fisierul ACOPERIS.IN\n");
        return 1;
    }
    fscanf(f, "%d %d", &n, &m);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= m; j++) {
            fscanf(f, "%d", &a[i][j]);
        }
    }
    fclose(f);

    // Blocuri orizontale
    for (i = 1; i <= n; i++) {
        j = 1;
        while (j <= m) {
            k = 0;
            while (j <= m && a[i][j] < 0) {
                k++;
                j++;
            }
            if (k != 0) {
                block[k]++;
                orizontal++;
            }
            j++;
        }
    }

    // Blocuri verticale
    for (j = 1; j <= m; j++) {
        i = 1;
        while (i <= n) {
            k = 0;
            while (i <= n && a[i][j] < 0) {
                k++;
                i++;
            }
            if (k != 0) {
                blok1[k]++;
                vertical++;
            }
            i++;
        }
    }

    // Scriere in fisier
    f = fopen("ACOPERIS.OUT", "w");
    if (!f) {
        printf("Nu se poate deschide fisierul ACOPERIS.OUT\n");
        return 1;
    }

    if (vertical > orizontal) {
        fprintf(f, "%d\n", vertical);
        for (i = 1; i <= m; i++) {
            if (blok1[i] != 0) {
                fprintf(f, "%d %d\n", i, blok1[i]);
            }
        }
    } else {
        fprintf(f, "%d\n", orizontal);
        for (i = 1; i <= n; i++) {
            if (block[i] != 0) {
                fprintf(f, "%d %d\n", i, block[i]);
            }
        }
    }

    fclose(f);
    return 0;
}
