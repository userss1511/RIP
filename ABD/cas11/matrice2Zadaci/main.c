#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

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
int suma = 0;

/* for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        if(i % 2 == 0 && j % 2 == 1) {
            suma = suma + mat[i][j];
        }
    }
}*/

for(int i = 0; i < m; i+=2) { // i+=2 isto kao i = i + 2
    for(int j = 1; j < n; j+=2) {
        suma = suma + mat[i][j];
    }
}

return suma;

}

void zad2(int m, int n, int mat[m][n], int r, int s) {
int tempNiz[m];

for(int i = 0; i < m; i++) {
    tempNiz[i] = mat[i][r];
}

for(int i = 0; i < m; i++) {
    mat[i][r] = mat[i][s];
}

for(int i = 0; i < m; i++) {
    mat[i][s] = tempNiz[i];
}

stampajMatricu(m, n, mat);
}

bool validanNiz(int niz[], int n) {
for(int br = 1; br <= n; br++) {
        bool ind = false;
    for(int i = 0; i < n; i++) {
        if(niz[i] == br) {
            ind = true;
        }
    }
    if(ind == false) return false;
}

return true;
}

void zad3(int m, int n, int mat[m][n]) {
bool ind = true;

for(int i = 0; i < m; i++) {
    if(validanNiz(mat[i], n) == false) ind = false;  ///mat[0] = {1, 2, 3} jedan red
}

printf(ind == true ? "DA\n" : "NE\n");
}

void zad4(int m, int n, int mat[m][n]) {

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        bool ind = true;
        if(i-1 >= 0 && j-1 >= 0 && mat[i][j] < mat[i-1][j-1]) ind = false;
        if(i-1 >= 0 && mat[i][j] < mat[i-1][j]) ind = false;
        if(i-1 >= 0 && j+1 < n && mat[i][j] < mat[i-1][j+1]) ind = false;
        if(j-1 >= 0 && mat[i][j] < mat[i][j-1]) ind = false;
        if(j+1 < n && mat[i][j] < mat[i][j+1]) ind = false;
        if(i+1 < m && j-1 >= 0 && mat[i][j] < mat[i+1][j-1]) ind = false;
        if(i+1 < m && mat[i][j] < mat[i+1][j]) ind = false;
        if(i+1 < m && j+1 < n && mat[i][j] < mat[i+1][j+1]) ind = false;

        if(ind == true) {
            printf("(%d, %d)\n", i, j);
        }

    }
}
}

void zad5(int m, int n, int mat[m][n]) {
int i1 = -1, j1 = -1; // pozicija prve dame
int i2 = -1, j2 = -1; // pozicija druge dame

for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        if(mat[i][j] == 1) {  //nasla damu
            if(i1 == -1 && j1 == -1) {
                i1 = i;
                j1 = j;
            }
            else {
                i2 = i;
                j2 = j;
            }
        }
    }
}

// printf("%d %d\n", i1, j1);
// printf("%d %d\n", i2, j2);

if(i1 == i2 || j1 == j2 || abs(i1 - i2) == abs(j1 - j2)) printf("Dame se napadaju!\n");
else printf("Dame se ne napadaju!\n");
}

int zad6(int m, int n, int mat[m][n]) {
int maxEl = INT_MIN;
int maxInd = -1;
if(m != n) return -1;

for(int i = 0; i < m; i++) {
    int el = mat[i][i];
    if(el > maxEl) {
        maxEl = el;
        maxInd = i;
    }
}

return maxInd;
}


int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    int mat[m][n];
    unesiMatricu(m, n, mat);
    stampajMatricu(m, n, mat);
    // printf("%d\n", zad1(m, n, mat));
    printf("\n");
    // zad2(m, n, mat, 1, 2);
    /* int niz[3] = {1, 2, 3};
    printf("%d\n", validanNiz(niz, 3)); */
    // zad3(m, n, mat);
    // zad4(m, n, mat);
    // zad5(m, n, mat);
    // printf("%d\n", zad6(m, n, mat));
    return 0;
}
