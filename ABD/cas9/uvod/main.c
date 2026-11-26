#include <stdio.h>
#include <stdlib.h>

int main()
{
    // int x;
    // scanf("%d", &x);
    int niz[6] = {1, 2, 3, 4, 5, 6};
    double niz1[3] = {1.2, 3.4, 5.1};
    // printf("%f ", niz1[0]);
    // printf("%f ", niz1[1]);
    int niz2[4];
    /// stampa niza
    /* for(int i = 0; i < 6; i++) { // i = 0, 1, 2, 3, 4, 5, 6
        printf("%d ", niz[i]);
    } */

    /// ucitavanje niza
    for(int i = 0; i < 4; i++) {
        scanf("%d", &niz2[i]);
    }

    /// stampa niza
    for(int i = 0; i < 4; i++) {
        printf("%d ", niz2[i]);
    }
    printf("\n");


    return 0;
}
