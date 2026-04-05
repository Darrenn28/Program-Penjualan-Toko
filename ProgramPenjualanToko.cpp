#include <stdio.h>

int main() {
    int n, i;
    float jual[100], total = 0, max;

    printf("Jumlah hari: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Penjualan hari ke-%d: ", i+1);
        scanf("%f", &jual[i]);
        total += jual[i];
    }

    max = jual[0];

    for(i = 0; i < n; i++) {
        if(jual[i] > max)
            max = jual[i];
    }

    printf("Total penjualan = %.2f\n", total);
    printf("Rata-rata = %.2f\n", total/n);
    printf("Penjualan tertinggi = %.2f\n", max);

    return 0;
}