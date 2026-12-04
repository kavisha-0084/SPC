
#include <stdio.h>

int main() {
    int arr[100], n, newelement, newelementpos, i;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d %d", &newelement, &newelementpos);
    for(i = n; i >= newelementpos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[newelementpos - 1] = newelement;
    n++;
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
