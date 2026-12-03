#include <stdio.h>
#include <stdlib.h>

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

/// suma niza
int sumaNiza(int n, int niz[]) {
    int suma = 0;
    for(int i = 0; i < n; i++) {
        suma = suma + niz[i];
    }

    return suma;
}

int count(int niz[], int n, int k) {
int brP = 0; // broj pojavljivanja elementa k
for(int i = 0; i < n; i++) {
    if(niz[i] == k) {
        brP++;
    }
}
return brP;
}


int najcesci(int niz[], int n) {
int maxBrP = -1; /// 0 ... n (minBrP -> n+1)
int maxEl = 0;

for(int i = 0; i < n; i++) {
    int brP = count(niz, n, niz[i]);
    if(maxBrP < brP) {
        maxBrP = brP;
        maxEl = niz[i];
    }
}

return maxEl;
}

void uvecajX(int x) {
x = x + 1;
}

void fillThirteenSeventeen(int a, int niz[], int n) {
int el = a+1;
int i = 0;

while(i < n) {
    if(el % 13 == 0 || el % 17 == 0) {
        niz[i] = el;
        i++;
    }
    el++;
}
}

int changeSign(int niz[], int n) {
int sign = 0;

for(int i = 0; i < n-1; i++) {
    if(niz[i] * niz[i+1] < 0) {
        sign++;
    }
}
return sign;
}

void shiftLeft(int niz[], int n) {
int temp = niz[0];

for(int i = 0; i < n-1; i++) {
    niz[i] = niz[i+1];
}
niz[n-1] = temp;

stampajNiz(n, niz);
}

int brojParnihCifara(int n) {
int parni = 0;

while(n > 0) {
    int cif = n % 10;
    if(cif % 2 == 0) parni++;
    n = n / 10;
 }

 return parni;
}

int parneCifre(int niz[], int n, int k) {
int brEl = 0;
for(int i = 0; i < n; i++) {
    int brPCif = brojParnihCifara(niz[i]);
    if(brPCif >= k) {
        brEl++;
    }
}
return brEl;
}

void unesiNizDouble(double niz[], int n) {
    for(int i = 0; i < n; i++) {
        scanf("%lf", &niz[i]);
    }
}

void stampajNizDouble(double niz[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%.2f ", niz[i]);
    }
    printf("\n");
}

void ocjene(double bodovi[], int n) {
double ukupanBrBodova = 0;

for(int i = 0; i < n; i++) {
    ukupanBrBodova = ukupanBrBodova + bodovi[i];
}

if(ukupanBrBodova >= 90) printf("A\n");
else if(ukupanBrBodova >= 80) printf("B\n");
else if(ukupanBrBodova >= 70) printf("C\n");
else if(ukupanBrBodova >= 60) printf("D\n");
else if(ukupanBrBodova >= 50) printf("E\n");
else printf("F\n");

}

int krugovi(double x[], double y[], int n, double a, double b, double r) {
int rez = 0;
for(int i = 0; i < n; i++) {
    if((x[i] - a) * (x[i] - a) + (y[i] - b) * (y[i] - b) <= r*r) {
        rez++;
        printf("(%f, %f)\n", x[i], y[i]);
    }
}
return rez;
}
int main()
{
    int n; // duzina niza
    scanf("%d", &n);
    /* int niz[n];
    unesiNiz(n, niz);
    stampajNiz(n, niz);*/
    // printf("%d\n", sumaNiza(n, niz));
    // printf("%d\n", count(niz, n, 2));
    // printf("%d\n", najcesci(niz, n));
    // fillThirteenSeventeen(100, niz, n);
    // stampajNiz(n, niz);
    // printf("%d\n", changeSign(niz, n));
    // shiftLeft(niz, n);
    // printf("%d\n", parneCifre(niz, n, 3));
    /* double bodovi[n];
    unesiNizDouble(bodovi, n);
    stampajNizDouble(bodovi, n);
    ocjene(bodovi, n); */
    double x[n];
    double y[n];
    unesiNizDouble(x, n);
    unesiNizDouble(y, n);
    printf("%d\n", krugovi(x, y, n, 0, 0, 3));
    /* int x = 4;
    printf("%d\n", x); /// 4
    uvecajX(x);
    printf("%d\n", x); /// 5 */
    return 0;
}

/*
6
10 -4 12 56 -8 -9
*/
