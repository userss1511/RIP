#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

void unesiNiz(int niz[], int n) {
for(int i = 0; i < n; i++) {
    scanf("%d", &niz[i]);
}
}

double zad1(int ects[], int ocjene[], int n) {
int suma = 0;
int ectsUkupno = 0;
for(int i = 0; i < n; i++) {
    suma = suma + ects[i]*ocjene[i];
    ectsUkupno = ectsUkupno + ects[i];
}

return (double) suma / ectsUkupno;
}

void unesiMatricu(int m, int n, int mat[m][n]) {
for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        scanf("%d", &mat[i][j]);
    }
}
}

void stampajMatricu(int m, int n, int mat[m][n]) {
for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        printf("%d ", mat[i][j]);
    }

    printf("\n");
}

}

int najmanjiURedu(int niz[], int n) {
int minEl = INT_MAX;
for(int i = 0; i < n; i++) {
    if(minEl > niz[i]) minEl = niz[i];
}
return minEl;
}

int najveciUKoloni(int m, int n, int mat[m][n], int j) {
int maxEl = INT_MIN;
for(int i = 0; i < m; i++) {
    if(maxEl < mat[i][j]) maxEl = mat[i][j];
}
return maxEl;
}

void zad2(int m, int n, int mat[m][n]) {

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        if(mat[i][j] == najmanjiURedu(mat[i], n) && mat[i][j] == najveciUKoloni(m, n, mat, j)) {
            printf("%d (%d, %d)\n", mat[i][j], i, j);
        }
    }
}
}

int main()
{
    /*int n;
    scanf("%d", &n);
    int ects[n];
    int ocjene[n];
    unesiNiz(ects, n);
    unesiNiz(ocjene, n);
    printf("%f\n", zad1(ects, ocjene, n)); */

    int m, n;
    scanf("%d %d", &m, &n);
    int mat[m][n];
    unesiMatricu(m, n, mat);
    //printf("%d\n", najmanjiURedu(mat[0], n));
    zad2(m, n, mat);
    return 0;
}

/*
3 4
1 10 4 2
9 3 8 7
15 16 17 12
*/
