/* Модуль 4: пирамидальная, подсчетом, поразрядная,
 * чтение data.txt, таблица результатов, столбики и report.txt */
#ifndef MODULE4_H
#define MODULE4_H

#include <stddef.h>
#include "common.h"

#define MAX_N 50000          /* наибольший размер массива */
#define MAX_COUNT_VALUE 10000000 /* наибольшее число для сортировки подсчетом */

SortStats heap_sort(int *a, int n);
SortStats counting_sort(int *a, int n);
SortStats radix_sort(int *a, int n);

/* Читает data.txt и выделяет память. Возвращает 1 при успехе,
 * иначе 0 и текст ошибки в error */
int load_data(const char *filename, DataSet *data, char *error, size_t error_size);

/* Запускает все сортировки, выводит таблицы на экран и в файл отчета */
int run_all_sorts(const DataSet *data, const char *report_name);

#endif
