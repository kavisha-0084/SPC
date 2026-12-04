#include <stdio.h>
int main(){
    int a[10][10], r, c;
    int i, j, temp;
    int total, k;
    int r1, c1, r2, c2;
    scanf("%d %d", &r, &c);
    for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            scanf("%d", &a[i][j]);
        }
    }
     for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("\n=======================\n");
    total = r * c;
    for(k = 0; k < total / 2; k++){
        r1 = k / c;
        c1 = k % c;
        r2 = (total - 1 - k) / c;
        c2 = (total - 1 - k) % c;
        printf("%d %d %d %d\n",r1,c1,r2,c2);
        temp = a[r1][c1];
        a[r1][c1] = a[r2][c2];
        a[r2][c2] = temp;
    }
    printf("\n=======================\n");
    for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

}