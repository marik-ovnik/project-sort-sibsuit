#include "module2.h"

// Шейкер-сортировка (коктейльная)
void shaker_sort(int *a, int n, long *comparisons, long *swaps) {
    *comparisons = 0;
    *swaps = 0;
    int left = 0;
    int right = n - 1;
    int swapped = 1;

    while (left < right && swapped) {
        swapped = 0;
        // Проход слева направо
        for (int i = left; i < right; i++) {
            (*comparisons)++;
            if (a[i] > a[i + 1]) {
                int tmp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = tmp;
                (*swaps)++;
                swapped = 1;
            }
        }
        right--;
        // Проход справа налево
        for (int i = right; i > left; i--) {
            (*comparisons)++;
            if (a[i - 1] > a[i]) {
                int tmp = a[i];
                a[i] = a[i - 1];
                a[i - 1] = tmp;
                (*swaps)++;
                swapped = 1;
            }
        }
        left++;
    }
}

// Гномья сортировка
void gnome_sort(int *a, int n, long *comparisons, long *swaps) {
    *comparisons = 0;
    *swaps = 0;
    int i = 0;

    while (i < n) {
        if (i == 0) {
            i++;
        } else {
            (*comparisons)++;
            if (a[i] >= a[i - 1]) {
                i++;
            } else {
                int tmp = a[i];
                a[i] = a[i - 1];
                a[i - 1] = tmp;
                (*swaps)++;
                i--;
            }
        }
    }
}

// Сортировка расческой
void comb_sort(int *a, int n, long *comparisons, long *swaps) {
    *comparisons = 0;
    *swaps = 0;
    int gap = n;
    int swapped = 1;

    while (gap > 1 || swapped) {
        gap = (int)(gap / 1.3);
        if (gap < 1) gap = 1;
        swapped = 0;

        for (int i = 0; i + gap < n; i++) {
            (*comparisons)++;
            if (a[i] > a[i + gap]) {
                int tmp = a[i];
                a[i] = a[i + gap];
                a[i + gap] = tmp;
                (*swaps)++;
                swapped = 1;
            }
        }
    }
}