#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    srand(time(NULL));
    int choise;
    do{
        printf("--АНАЛІЗ МАТРИЦІ--\n");
        printf("1.Знайти мінімальний елемент серед елементiв,якi знаходяться вище бічної дiагоналi.\n");
        printf("0.Вийти з програми\n");
        printf("Ваши вибір:");
        scanf("%d", &choise);
    if (choise == 1){
        int n;
        do{
    printf("Введіть розмір квадратної матриці (n > 0): ");
    scanf("%d", &n);
    if(n <= 0){
        printf("Помилка: розмір має бути додатнім числом.\n");
        }
    }while (n <= 0);
    
    double A[n][n];
    printf("\nЗгенерована матриця [%dx%d]:\n", n, n);
    for (int i = 0; i < n; i++) {
        printf("| ");
        for (int j = 0; j < n; j++) {
            A[i][j] = ((double)rand() / RAND_MAX) * 200.0 - 100.0;
            printf("%8.2f ", A[i][j]);
        }
        printf("|\n");
    }

    double min_val = A[0][0]; 

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i + j < n - 1) {
                if (A[i][j] < min_val) {
                    min_val = A[i][j];
                }
            }
        }
    }
    printf("Результат обчислення:\n");
    printf("Мінімальний елемент вище бічної діагоналі: %.2f\n",min_val);
    }else if(choise !=0){
        printf("Помилка!Невірна команда спробуйте ще раз.\n");
    }
     printf("\n");
    }while (choise!=0);
    return 0;
}