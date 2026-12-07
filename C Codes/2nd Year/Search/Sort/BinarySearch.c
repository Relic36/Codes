#include <stdio.h>
int main(){
    int n, i, search, array[100];
    printf("Enter number of elements in array\n");
    scanf("%d", &n);
    printf("Enter %d integers\n", n); // sorted in ascending order
    for (i = 0; i < n; i++)
        scanf("%d", &array[i]);
    printf("Enter a number to search\n");
    scanf("%d", &search);
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = (low + high) / 2;
        if (array[mid] == search) {
            printf("%d is present at index %d.\n", search, mid);
            break;
        }
        else if (array[mid] < search)
            low = mid + 1;
        else
            high = mid - 1;
    }
    if (low > high)
        printf("%d isn't present in the array.\n", search);
    return 0;
}