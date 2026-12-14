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

void stampajMatricu(int m, int n, int mat[m][n]) {
for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        printf("%d ", mat[i][j]);
    }
    printf("\n");
}
}

int zad1(int m, int n, int mat[m][n]) {
int maxEl = INT_MIN;
for(int i = 0; i < m; i++) {
    if(mat[i][i] > maxEl) maxEl = mat[i][i];
}
return maxEl;
}

double zad2(int m, int n, int mat[m][n]) {
double suma = 0;
for(int i = 0; i < m; i++) {
    suma += mat[i][n-1-i];
}
return suma / m;
}

bool zad3(int m, int n, int mat[m][n]) {
if(m != n) return false;
for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        if(mat[i][j] != mat[j][i]) return false;
    }
}
return true;
}

void zad5(int m, int n, int mat[m][n]) {
int rez[n][m];

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        rez[j][m-1-i] = mat[i][j];
    }
}

stampajMatricu(n, m, rez);
}

int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    int mat[m][n];
    unesiMatricu(m, n, mat);
    stampajMatricu(m, n, mat);
    // printf("%d\n", zad1(m, n, mat));
    // printf("%f\n", zad2(m, n, mat));
    // printf("%d\n", zad3(m, n, mat));
    // zad5(m, n, mat);
    return 0;
}
