#include <locale.h>
#include <stdio.h>
#include <math.h>


int main(){
    setlocale(LC_ALL, ".UTF8");

    int n, number;

    printf("N=");
    scanf("%d", &n);

    int lst[n];
    int answer = 1, count_null = 0;

    printf("Теперь перечислить все:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &number);
        lst[i] = number;

        if (lst[i] == 0) {
            if (count_null == 0) {
                count_null++;
            } else if (count_null == 1) {
                count_null++;
                continue;
            }
        } else if (count_null == 1) {
            answer *= lst[i];
        }
    }

    printf("Произведение = %d", answer);

    return 0;
}