#include <iostream>

int num, choice, suma, maxN, minN, aver, med;
int length = 10;
int work = 1;
int numbers[10];

void sum() {
    for (int i = 0; i < length; i++) {
        suma = suma + numbers[i];
    }
    printf("Suma = %d\n", suma);
}

void showList() {
    printf("Lista: ");
    for (int i = 0; i < length; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
}

void maximum() {
    maxN = numbers[0];
    for (int i = 1; i < length; i++) {
        if (maxN < numbers[i]) {
            maxN = numbers[i];
        }
    }
    printf("Najwieksza liczba = %d\n", maxN);
}

void minimum() {
    minN = numbers[0];
    for (int i = 1; i < length; i++) {
        if (minN > numbers[i]) {
            minN = numbers[i];
        }
    }
    printf("Najwieksza liczba = %d\n", minN);
}

void average() {
    for (int i = 0; i < length; i++) {
        suma = suma + numbers[i];
    }
    aver = suma / length;
    printf("Wartosc srednia = %d\n", aver);
}

void bubbleSort(int numbers[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (numbers[j] > numbers[j + 1]) {
                int temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
}

void median(int numbers[], int n) {
    bubbleSort(numbers, n);
    if (n % 2 == 0) {
        med = (numbers[n / 2 - 1] + numbers[n / 2]) / 2.0;
        printf("Mediana = %d\n", med);
    }
    else {
        med = numbers[n / 2];
        printf("Mediana = %d\n", med);
    }
}

int main() {
    for (int i = 0; i < length; i++) {
        printf("Wpisz liczbe %d:\n", i + 1);
        scanf("%d", &num);
        printf("\n");
        numbers[i] = num;
    }

    while (work != 0) {
        printf("Wybierz opcje:\n");
        printf("1 - pokaz cala liste\n");
        printf("2 - znajdz liczbe maxymalna\n");
        printf("3 - znajdz liczbe minimalna\n");
        printf("4 - wylicz sume\n");
        printf("5 - znajdz srednia\n");
        printf("6 - zanjdz mediane\n");
        printf("0 - wyjscie\n");
        printf("Wybor: ");

        scanf("%d", &choice);
        getchar();
        switch (choice) {
            case 1:
                showList();
                break;
            case 2:
                maximum();
                break;
            case 3:
                minimum();
                break;
            case 4:
                suma = 0;
                sum();
                break;
            case 5:
                suma = 0;
                average();
                break;
            case 6:
                median(numbers, length);
                break;
            case 0:
                work = 0;
                break;
            default:
                printf("Nie ma takiej opcji\n");


        }
    }

    return 0;
}