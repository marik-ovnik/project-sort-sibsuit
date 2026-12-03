#ifndef MODULE2_H
#define MODULE2_H

// Объявление функций сортировки.
// Возвращают отсортированный массив и через указатели передают статистику.
void shaker_sort(int *arr, int n, long *comparisons, long *swaps);
void gnome_sort(int *arr, int n, long *comparisons, long *swaps);
void comb_sort(int *arr, int n, long *comparisons, long *swaps);

#endif // MODULE2_H