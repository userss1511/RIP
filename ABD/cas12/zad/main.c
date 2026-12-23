#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdbool.h>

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

int zad1(int n, int mat[n][n]) {
// matrica je kvadratna
int maxEl = INT_MIN;
int maxInd = -1;

for(int i = 0; i < n; i++) {
    if(maxEl < mat[i][i]) {
        maxEl = mat[i][i];
        maxInd = i;
    }
}
return maxInd;

}

double zad2(int n, int mat[n][n]) {
double aritmetickaSredina = 0;
int sumaEl = 0; // suma elemenata na sporednoj dijagonali

for(int i = 0; i < n; i++) {
    sumaEl = sumaEl + mat[i][n-1-i];
}

aritmetickaSredina = (double) sumaEl / n;
return aritmetickaSredina;
}

bool zad3(int n, int mat[n][n]) {
bool ind = true;

for(int i = 0; i < n; i++) {
    for(int j = 0; j < n; j++) {
        if(mat[i][j] != mat[j][i]) {
            ind = false;
        }
    }
}

return ind;
}

void zad5(int m, int n, int A[m][n]) {
int B[n][m];

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        B[j][m-i-1] = A[i][j];
    }
}

stampaMatrice(n, m, B);
}

int main()
{
    int m,n;
    scanf("%d %d", &m, &n);
    int mat[m][n];
    unesiMatricu(m, n, mat);
    stampaMatrice(m, n, mat);
    // printf("%d\n", zad1(n, mat));
    // printf("%f\n", zad2(n, mat));
    // printf("%d\n", zad3(n, mat));
    zad5(m, n, mat);
    return 0;
}
