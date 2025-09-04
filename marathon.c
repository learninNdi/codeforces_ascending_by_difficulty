#include <stdio.h>

int main() {
    int t, arr[4], sum;
    scanf("%d", &t);

    while(t--) {
        sum = 0;
        scanf("%d %d %d %d", &arr[0], &arr[1], &arr[2], &arr[3]);
        for(int i = 1; i < 4; i++) {
            if(arr[0] < arr[i]) sum++;
        }

        printf("%d\n", sum);
    }

    return 0;
}
