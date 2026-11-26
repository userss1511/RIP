#include <stdio.h>
#include <stdlib.h>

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

void updateArray(int a, int niz[], int n) {
    for(int i = 0; i < n; i++) {
        if(niz[i] >= 0) {
            // pozitivan element
            niz[i] = niz[i] - a;
        }
        else {
            // negativan element
            niz[i] = niz[i] + a;
        }
    }
}

int brParnihEl(int niz[], int n) {
int p = 0;
for(int i = 0; i < n; i++) {
    if(niz[i] % 2 == 0) {
        p++;
    }
}

return p;
}

void razdvoj(int niz[], int n) {
int brP = brParnihEl(niz, n);
int parni[brP];
int neparni[n - brP];
int br1 = 0, br2 = 0;

for(int i = 0; i < n; i++) {
    if(niz[i] % 2 == 0) {
        // element niza je paran broj
        parni[br1] = niz[i];
        br1++;
    }
    else {
        // element niza je neparan broj
        neparni[br2] = niz[i];
        br2++;
    }
}

stampajNiz(brP, parni);
stampajNiz(n-brP, neparni);
}

int count(int niz[], int n, int k) { // k je element za koji racunamo broj pojavljivanja
int p = 0;

    for(int i = 0; i < n; i++) {
        if(niz[i] == k) {
            p++;
        }
    }

return p;
}

int main()
{
    int n;
    scanf("%d", &n);
    int niz[n];
    ucitajNiz(n, niz);
    stampajNiz(n, niz);
    // updateArray(1, niz, n);
    // stampajNiz(n, niz);
    // razdvoj(niz, n);
    printf("%d\n", count(niz, n, -2));
    return 0;
}
