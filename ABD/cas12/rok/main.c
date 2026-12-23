#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

void unesiNiz(int n, int niz[]) {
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

void zad1(int n, int ects[], int ocjene[]) {
int suma = 0;
int sumaEcts = 0;

for(int i = 0; i < n; i++) {
    sumaEcts = sumaEcts + ects[i];
    suma = suma + ects[i] * ocjene[i];
}

double prosjek = (double) suma / sumaEcts;
printf("%.2f\n", prosjek);
}

void unesiMatricu(int m, int n, int mat[m][n]) {
for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        scanf("%d", &mat[i][j]);
    }
}
}

void stampaMatrice(int m, int n, int mat[m][n]) {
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
    if(minEl > niz[i]) {
        minEl = niz[i];
    }
}

return minEl;
}

int najveciUKoloni(int m, int n, int mat[m][n], int j) {
int maxEl = INT_MIN;
for(int i = 0; i < m; i++) {
    if(maxEl < mat[i][j]) {
        maxEl = mat[i][j];
    }
}

return maxEl;
}

void zad2(int m, int n, int mat[m][n]) {

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        if(mat[i][j] == najmanjiURedu(mat[i], n) && mat[i][j] == najveciUKoloni(m, n, mat, j)) {
            printf("%d\n", mat[i][j]);
        }
    }
}
}

int main()
{
    /* int n;
    scanf("%d", &n);
    int ects[n];
    int ocjene[n];
    unesiNiz(n, ects);
    stampajNiz(n , ects);
    unesiNiz(n, ocjene);
    stampajNiz(n , ocjene);
    zad1(n, ects, ocjene); */
    int m, n;
    scanf("%d %d", &m, &n);
    int mat[m][n];
    unesiMatricu(m, n, mat);
    stampaMatrice(m, n, mat);
    zad2(m, n, mat);
    return 0;
}
