#include <stdio.h>

int main() {
    int n, i, j, temp, count;
    int numbers[30];

    printf("Enter N (N<30): ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // 1. ADIM: Diziyi küçükten büyüğe sıralayalım (Bubble Sort)
    // Sayılar yan yana gelince sayması çok kolay olur.
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (numbers[j] > numbers[j + 1]) {
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    // 2. ADIM: Sayıları sayalım ve yazdıralım
    for (i = 0; i < n; i++) {
        count = 1;
        // Eğer bu sayı bir öncekiyle aynıysa, zaten saymışızdır, geç!
        if (i > 0 && numbers[i] == numbers[i - 1]) {
            continue;
        }

        // Kendinden sonrakilere bak, kaç tane aynı var?
        for (j = i + 1; j < n; j++) {
            if (numbers[i] == numbers[j]) {
                count++;
            }
        }
        printf("%d occurs %d times\n", numbers[i], count);
    }

    return 0;
}
