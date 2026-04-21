#include <stdio.h>

int main() {
    int choise;
   do{ 
    printf("--РОБОТА З МАТРИЦЯМИ--\n");
    printf("1.Ввести матрицю та знайти середнє арифметичне максимального та мінімального елементів матриці\n");
    printf("0.Вийти з прогрими\n");
    printf("Вваш вибір:");
    scanf("%d", &choise);
    if(choise == 1){
    int n, m;
    do{
    printf("Введіть кількість рядків (n > 0): ");
    scanf("%d", &n);
    if (n <= 0) 
    printf("Помилка!Введіть додатне число.\n");
    }while (n<=0);
    do{
    printf("Введіть кількість стовпців (m > 0): ");
    scanf("%d", &m);
    if (m <= 0)
    printf("Помилка!Введіть додатне число.\n");
    }while (m<=0);

    int A[n][m];

    printf("Введіть елементи матриці:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }
    printf("\nВведенна матриц:\n");
    for(int i = 0; i < n; i++){
        printf("|");
        for(int j = 0; j < m; j++){
            printf("%4d", A[i][j]);
        }
        printf("|\n");
    }
    int min = A[0][0];
    int max = A[0][0];

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(A[i][j] < min) {
               min = A[i][j];
            }
            if(A[i][j] > max) {
                max = A[i][j];
            }
        }
    }

    float avg = (min + max) / 2;
    printf("Мінімальне число в матриці = %d\n", min);
    printf("Максимальне число в матриці = %d\n", max);
    printf("Середнє арифметичне = %.2f\n", avg);
    }else if(choise != 0){
        printf("Невірний вибір! Спробуйте знов\n");
    }
     printf("\n");
   }while (choise != 0);
    return 0;
}