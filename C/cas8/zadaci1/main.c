#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

void ucitajNiz(int n, int niz[]) {
    for(int i = 0; i < n; i++) {
        scanf("%d", &niz[i]);
    }
}

void stampajNiz(int n, int niz[]) {
    for(int i = 0; i < n; i++) {
        printf("%d ", niz[i]);
    }
    printf("\n");
}

/*
void uvecajX(int x) {
x = x + 1;
printf("%d\n", x);
} */

int zad3(int n, int niz[]) {
    int brParnihElemenata = 0;

    for(int i = 0; i < n; i++) {
        if(niz[i] % 2 == 0) {
            brParnihElemenata++;
        }
    }
    return brParnihElemenata;
}

void zad4(int n, int niz[]) {
    for(int i = 0; i < n ; i++) {
        niz[i] = niz[i] *niz[i]; // niz[i] *= niz[i];
    }
}

int zad5(int n, int niz[]) {
int minEl = INT_MAX;

for(int i = 0; i < n; i++) {
    if(niz[i] < minEl) {
        minEl = niz[i];
    }
}
return minEl;
}

int zad6(int n, int niz[]) {
int maxEl = INT_MIN;

for(int i = 0; i < n; i++) {
    if(niz[i] > maxEl) {
        maxEl = niz[i];
    }
}
return maxEl;
}

int zad7(int n, int niz[]) {
int minEl = INT_MAX;

for(int i = 0; i < n; i++) {
    if(niz[i] % 2 == 1) { // element niza na poziciji i je neparan
        if(minEl > niz[i]) {
            minEl = niz[i];
        }
    }
}

if(minEl == INT_MAX) {
    printf("Nema neparnih elemenata u nizu!\n");
}
return minEl;
}

double zad8(int n, int niz[]) {
int suma = 0;

    for(int i = 0; i < n; i++) {
        suma = suma + niz[i];
    }

return (double) suma / n;
}

void bubbleSort(int n, int niz[]) {
for(int i = 0; i < n; i++) {
    for(int j = 0; j < n-1; j++) {
        if(niz[j] > niz[j+1]) {
            // zamjena vrijednosti elemenata
            int temp = niz[j];
            niz[j] = niz[j+1];
            niz[j+1] = temp;
        }
    }
}
}

int main()
{
    int n; // duzina naseg niza
    scanf("%d", &n);
    int niz[n]; // inicijalizacija niza
    ucitajNiz(n, niz);
    stampajNiz(n, niz);
    // int rez = zad3(n, niz);
    // printf("%d\n", zad3(n, niz));
    // zad4(n, niz);
    // stampajNiz(n, niz);
    // printf("Minimalni element niza je: %d\n", zad5(n, niz));
    // printf("Maksimalni element niza je: %d\n", zad6(n, niz));
    // printf("%d\n", zad7(n, niz));
    // printf("%.2f\n", zad8(n, niz));
    bubbleSort(n, niz);
    stampajNiz(n , niz);

    // int n2 = 3;
    // int niz2[n2];
   // ucitajNiz(n2, niz2);
    /*int x = 5;
    printf("%d\n", x); // 5
    uvecajX(x);
    printf("%d\n", x); // 6 */
    return 0;
}
