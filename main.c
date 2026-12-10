#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    /* 9個の整数を3×3配列に読み込む */
    for (int row_index = 0; row_index < 3; row_index++) {
        for (int col_index = 0; col_index < 3; col_index++) {
            scanf("%d", &matrix[row_index][col_index]);
        }
    }
    /* 転置行列として出力する */
    for (int output_row = 0; output_row < 3; output_row++) {
        for (int output_col = 0; output_col < 3; output_col++) {
            printf("%d", matrix[output_col][output_row]);
            if (output_col < 2) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}