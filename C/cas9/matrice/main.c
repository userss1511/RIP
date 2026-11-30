#include <stdio.h>
#include <stdlib.h>

void unesiMatricu(int m, int n, int mat[m][n]) {
    for(int i = 0; i < m; i++) { // petlja koja prati vrste
            for(int j = 0; j < n; j++) { // petlja koja prati kolone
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

void zad3(int m, int n, int mat[m][n]) {
int suma = 0;

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
            suma = suma + mat[i][j];
    }
}

printf("%d\n", suma);
}

void zad5(int m, int n, int a[m][n], int b[m][n]) {
int c[m][n];

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        c[i][j] = (a[i][j] > b[i][j] ? a[i][j] : b[i][j]);
    }
}
stampajMatricu(m, n, c);

}

int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    /* int mat[m][n];
    unesiMatricu(m, n, mat);
    stampajMatricu(m, n, mat);*/
    // zad3(m, n, mat);
    int a[m][n];
    int b[m][n];
    unesiMatricu(m, n, a);
    unesiMatricu(m, n, b);
    zad5(m, n, a, b);
    return 0;
}
