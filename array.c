#include <stdio.h>

#define BUF_SIZE 8

/* BUG: loop uses <= n instead of < n — writes arr[n] out of bounds */
void fill_array(int *arr, int n) {
    for (int i = 0; i <= n; i++) {
        arr[i] = i * 2;
    }
}

int main(void) {
    int buf[BUF_SIZE];
    fill_array(buf, BUF_SIZE);
    for (int i = 0; i < BUF_SIZE; i++)
        printf("buf[%d] = %d\n", i, buf[i]);
    return 0;
}
