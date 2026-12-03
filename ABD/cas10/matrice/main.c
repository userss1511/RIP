#include <stdio.h>
#include <stdlib.h>

void unesiMatricu(int m, int n, int mat[m][n]) {
    for(int i = 0; i < m; i++) {  // za redove
        for(int j = 0; j < n; j++) { // za kolone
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

int zad3(int m, int n, int mat[m][n]) {
int suma = 0;

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        suma = suma + mat[i][j];
    }
}

return suma;
}

int main()
{
    int m; // broj redova
    int n; // broj kolona
    scanf("%d %d", &m, &n);
    // int niz[n];
    int mat[m][n];
    unesiMatricu(m, n, mat);
    stampajMatricu(m, n, mat);
    printf("%d\n", zad3(m, n, mat));
    return 0;
}
