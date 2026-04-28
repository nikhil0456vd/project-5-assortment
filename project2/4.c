#include <stdio.h>

int main() {
    int r, c, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &c);

    int a[r][c];

    printf("Enter array elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // Row sum
    printf("\nSum of each row:\n");
    for(i = 0; i < r; i++) {
        int sum = 0;
        for(j = 0; j < c; j++) {
            sum += a[i][j];
        }
        printf("Row %d sum = %d\n", i, sum);
    }

    // Column sum
    printf("\nSum of each column:\n");
    for(j = 0; j < c; j++) {
        int sum = 0;
        for(i = 0; i < r; i++) {
            sum += a[i][j];
        }
        printf("Column %d sum = %d\n", j, sum);
    }

    return 0;
}