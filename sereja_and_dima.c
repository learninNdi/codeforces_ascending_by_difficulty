#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *arr, leftMost = 0, rightMost = 0, sereja = 0, dima = 0;
    scanf("%d", &n);

    arr = (int*)malloc(n * sizeof(int));

    for(int cnt = 0; cnt < n; cnt++) scanf("%d", &arr[cnt]);

    // sereja's turn, 0 = dima's turn
    int turn = 1;

    while(leftMost != n-1-rightMost) {
        if(arr[leftMost] > arr[n-1-rightMost]){
            if(turn) {
                sereja += arr[leftMost];
                turn = 0;
            }
            else {
                dima += arr[leftMost];
                turn = 1;
            }

            leftMost++;
        } else {
            if(turn) {
                sereja += arr[n-1-rightMost];
                turn = 0;
            }
            else {
                dima += arr[n-1-rightMost];
                turn = 1;
            }

            rightMost++;
        }
    }

    if(turn) sereja += arr[leftMost];
    else dima += arr[leftMost];

    printf("%d %d\n", sereja, dima);

    return 0;
}
