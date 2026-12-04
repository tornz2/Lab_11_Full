#include <locale.h>
#include <stdio.h>
#include <math.h>

#define N 3


int def_1();

int def_2();
double def_2_1(double x);

int def_3();




int main(){
    setlocale(LC_ALL, ".UTF8");

    // def_1();
    // def_2();
    // def_3();

    return 0;
}


int def_1(){
    float A[10], B[10], temp, temp_2;

    for(int i = 0; i < N; i++){
        printf("a[%d] = ", i+1);
        scanf("%f", &temp);
        A[i] = temp;
        B[i] = A[i] / 10.0;
        temp_2 += temp;
    }

    printf("| индекс | исходное значение | новое значение |\n");

    for(int i = 0; i < N; i++){
        printf("| %6zu | %17.2f | %14.2f |\n", i, A[i], B[i]);
    }

    printf("|________|___________________|________________|\n\nСреднее: %f", temp_2 / (float)N);

    return 0;
}


int def_2(){
    double plus_sum = 0.0, minus_sum = 0.0;
    int plus_count = 0, minus_count = 0;
    double lst[100], step;

    step = (2.2 - 0.1) / 100.0;

    for (int i = 0; i < 100; i++) {
        double x = 0.1 + i * step;
        lst[i] = def_2_1(x);

        if (lst[i] < 0.0) {
            minus_sum += lst[i];
            minus_count++;
        } else if (lst[i] > 0.0) {
            plus_sum += lst[i];
            plus_count++;
        }
    }

    printf("Плюсы: %.5f (%d)\nМинусы: %.5f (%d)\nСреднее: %.5f", plus_sum, plus_count, minus_sum, minus_count, (plus_sum + minus_sum) / 100.0);

    return 0;
}


double def_2_1(double x){
    return (x * x) - (cos(x + 1.0) * cos(x + 1.0));
}