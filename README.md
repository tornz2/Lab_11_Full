# Лабораторная работа №11
---

## 1. Вариант

**Вариант 5**

---

## 2. Условие задачи

![Условие задачи 1-я часть](source/lab11_1.png)
![Условие задачи 2-я часть](source/lab11_2.png)

---

## 3. Блок-схема

* **Блок-схема Main:**
  <p align="center">
  <img src="source/11_main.svg" alt="Main:" width="400">
</p>

---

## 4. Реализация программы

```c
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
```

---

## 5. Результат работы программы

**Входные данные (контрольный пример):**
```text
N = "6"
-10
567
0
23
10
0
```

**Консольный вывод:**

```text
N=
```
```text
Теперь перечислить все:
```
```text
Произведение = 230
```
---

## 6. Информация о разработчике

*Бурыкин Александр бТИИ-262*
