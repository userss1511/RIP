#include <stdio.h>
#include <stdlib.h>

void unesiNiz(int niz[], int n) {
    for(int i = 0; i < n; i++) {
        scanf("%d", &niz[i]);
    }
}

void stampajNiz(int niz[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", niz[i]);
    }
    printf("\n");
}

int count(int niz[], int n, int k) {
// k element za koji provjeravamo koliko se puta pojavio u nizu
int brP = 0;
for(int i = 0; i < n; i++) {
    if(niz[i] == k) {
        brP++;
    }
}
return brP;
}

int najcesci(int niz[], int n) {
int maxBrP = -1;
int maxEl = 0;

for(int i = 0; i < n; i++) {
    int brP = count(niz, n, niz[i]);
    if(brP > maxBrP) {
        maxBrP = brP;
        maxEl = niz[i];
    }
}

return maxEl;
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
int promjenaZnaka = 0;

for(int i = 0; i < n-1; i++) {
    if((niz[i] * niz[i+1]) < 0)
        promjenaZnaka++;
}

return promjenaZnaka;
}

void shiftLeft(int niz[], int n) {
int temp = niz[0];

for(int i = 0; i < n-1; i++) {
    niz[i] = niz[i+1];
}

niz[n-1] = temp;
}

int brPCif(int br) {
int brojParnihCifaraBroja = 0;

while(br > 0) {
    int cif = br % 10;
    if(cif % 2 == 0) brojParnihCifaraBroja++;
    br = br / 10;
}
return brojParnihCifaraBroja;
}

int parneCifre(int niz[], int n, int k) {
int rez = 0;

for(int i = 0; i < n; i++) {
    int brParnihCifara = brPCif(niz[i]);
    if(brParnihCifara >= k) rez++;
}

return rez;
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
double sumaBodova = 0;

for(int i = 0; i < n; i++) {
    sumaBodova = sumaBodova + bodovi[i];
}

if(sumaBodova >= 90) printf("A\n");
else if(sumaBodova >= 80) printf("B\n");
else if(sumaBodova >= 70) printf("C\n");
else if(sumaBodova >= 60) printf("D\n");
else if(sumaBodova >= 50) printf("E\n");
else printf("F\n");

}

int krugovi(double x[], double y[], int n, double a, double b, double r) {
int tacke = 0;

for(int i = 0; i < n; i++) {
    if((x[i] - a)*(x[i] - a) + (y[i] - b)*(y[i] - b) <= r*r) {
        printf("(%f, %f)\n", x[i], y[i]);
        tacke++;
    }
}
return tacke;
}


int main()
{
    int n;
    scanf("%d", &n);
    int niz[n];
    // unesiNiz(niz, n);
    // stampajNiz(niz, n);
    // printf("%d\n", najcesci(niz, n));
    // fillThirteenSeventeen(100, niz, n);
    // stampajNiz(niz, n);
    // printf("%d\n", changeSign(niz, n))
    // shiftLeft(niz, n);
    // stampajNiz(niz, n);
    // printf("%d\n", parneCifre(niz, n, 1));
    /* double bodovi[n];
    unesiNizDouble(bodovi, n);
    stampajNizDouble(bodovi, n);
    ocjene(bodovi, n);*/
    /* double x[n];
    double y[n];
    unesiNizDouble(x, n);
    unesiNizDouble(y, n);
    printf("%d\n", krugovi(x, y, n, 0, 0, 3));*/
    return 0;
}
