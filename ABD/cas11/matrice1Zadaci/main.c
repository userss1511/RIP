#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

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

void zad4(int m, int n, int mat[m][n]) {
double niz[n];

// prolazimo po kolonama
for(int j = 0; j < n; j++) {
    int suma = 0;
    for(int i = 0; i < m; i++) {
        suma = suma + mat[i][j];
    }
    niz[j] = (double) suma / m;
}

for(int i = 0; i < n; i++) {
    printf("%.2f ", niz[i]);
}

printf("\n");
}

int maxDvaBr(int a, int b) {
if(a > b) return a;
else return b;
}

void zad5(int m, int n, int A[m][n], int B[m][n]) {
int C[m][n];

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        C[i][j] = maxDvaBr(A[i][j], B[i][j]);
       // C[i][j] = A[i][j] > B[i][j] ? A[i][j] : B[i][j];
    }
}
stampajMatricu(m, n, C);

}

void zad6(int n, int mat[n][n]) {
bool ind = true;
int suma = 0;

for(int j = 0; j < n; j++)  suma = suma + mat[0][j]; // suma elemenata prve vrste

// suma po vrstama
for(int i = 1; i < n; i++) { // preskocili i = 0 jer je to suma koju smo izracunali
        int pomSuma = 0;
    for(int j = 0; j < n; j++) {
        pomSuma = pomSuma + mat[i][j];
    }
    if(pomSuma != suma) ind = false;
}

// suma po kolonama
for(int j = 0; j < n; j++) {
    int pomSuma = 0;
    for(int i = 0; i < n; i++) {
        pomSuma = pomSuma + mat[i][j];
    }
    if(pomSuma != suma) ind = false;
}

if(ind == true) {
    printf("Da!\n");
}
else {
    printf("Ne!\n");
}

}

int main()
{
    int m, n;
    // scanf("%d %d", &m, &n);
    scanf("%d", &n);
    int mat[n][n];
    unesiMatricu(n, n, mat);
    stampajMatricu(n, n, mat);
    /* int A[m][n];
    int B[m][n];
    unesiMatricu(m, n, A);
    unesiMatricu(m, n, B); */
    printf("\n");
    // zad4(m, n, mat);
    // zad5(m, n, A, B);
    // zad6(n, mat);
    return 0;
}
