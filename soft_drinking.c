#include <stdio.h>

int main() {

    int n, k, l, c, d, p, nl, np;

    scanf("%d %d %d %d %d %d %d %d", &n, &k, &l, &c, &d, &p, &nl, &np);

    int toast1 = k*l/nl;
    int toast2 = c*d;
    int toast3 = p/np;

    int minToast;
    if(toast1 < toast2) {
        if(toast1 < toast3) minToast = toast1;
        else minToast = toast3;
    }else {
        if(toast2 < toast3) minToast = toast2;
        else minToast = toast3;
    }

    int resToast = minToast/n;

    printf("%d\n", resToast);

    return 0;
}
