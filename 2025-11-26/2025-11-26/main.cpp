#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ARRAY_SIZE 10
#define MIN_VAL -100.0
#define MAX_VAL 100.0

void PrintArray(const double* arr, int size, const char* description) {
    printf("--- %s (Size: %d) ---\n", description, size);
    for (int i = 0; i < size; i++) {
        printf("[%2d]: %8.4f\n", i, *(arr + i));
    }
    printf("--------------------------------------\n");
}

void CalcSortArray(double* arr, int size, int ascending_flag) {
    printf("\n[2] 배열 정렬 시작 (정렬 방식: %s)\n", ascending_flag ? "오름차순(Ascending)" : "내림차순(Descending)");

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {

            double val_j = *(arr + j);
            double val_j1 = *(arr + j + 1);

            int should_swap = 0;

            if (ascending_flag == 1) {
                if (val_j > val_j1) {
                    should_swap = 1;
                }
            }
            else {
                if (val_j < val_j1) {
                    should_swap = 1;
                }
            }

            if (should_swap) {
                double temp = val_j;
                *(arr + j) = val_j1;
                *(arr + j + 1) = temp;
            }
        }
    }

    PrintArray(arr, size, ascending_flag ? "정렬된 배열 (오름차순)" : "정렬된 배열 (내림차순)");
}

int main() {
    srand((unsigned int)time(NULL));

    double sortable_array[ARRAY_SIZE];

    printf("======================================\n");
    printf("        :: 배열 정렬 복습 프로그램 ::      \n");
    printf("======================================\n");

    printf("\n[1] 배열에 랜덤 실수 값 생성 (범위: %.1f ~ %.1f)\n", MIN_VAL, MAX_VAL);
    double range = MAX_VAL - MIN_VAL;
    for (int i = 0; i < ARRAY_SIZE; i++) {
        *(sortable_array + i) = MIN_VAL + ((double)rand() / RAND_MAX) * range;
    }
    PrintArray(sortable_array, ARRAY_SIZE, "초기 랜덤 생성된 배열");

    printf("\n\n======================================\n");
    printf("           :: 오름차순 정렬 ::        \n");
    printf("======================================\n");
    CalcSortArray(sortable_array, ARRAY_SIZE, 1);

    printf("\n\n======================================\n");
    printf("     :: 재 생성 및 내림차순 정렬 ::     \n");
    printf("======================================\n");

    printf("\n[1] 새로운 랜덤 실수 값 생성 (범위: %.1f ~ %.1f)\n", MIN_VAL, MAX_VAL);
    for (int i = 0; i < ARRAY_SIZE; i++) {
        *(sortable_array + i) = MIN_VAL + ((double)rand() / RAND_MAX) * range;
    }
    PrintArray(sortable_array, ARRAY_SIZE, "두 번째 초기 랜덤 생성된 배열");

    CalcSortArray(sortable_array, ARRAY_SIZE, 0);

    return 0;
}