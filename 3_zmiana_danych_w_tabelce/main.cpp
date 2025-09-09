#include <iostream>

int num, choice, suma, maxN, minN, aver, med, cell, value, zmienna;
int length = 10;
int work = 1;

void sum(int numbers[]) {
    for (int i = 0; i < length; i++) {
        suma = suma + numbers[i];
    }
    printf("Suma = %d\n", suma);
}

void showList(int numbers[]) {
    printf("Lista: ");
    for (int i = 0; i < length; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
}

void maximum(int numbers[]) {
    maxN = numbers[0];
    for (int i = 1; i < length; i++) {
        if (maxN < numbers[i]) {
            maxN = numbers[i];
        }
    }
    printf("Najwieksza liczba = %d\n", maxN);
}

void minimum(int numbers[]) {
    minN = numbers[0];
    for (int i = 1; i < length; i++) {
        if (minN > numbers[i]) {
            minN = numbers[i];
        }
    }
    printf("Najwieksza liczba = %d\n", minN);
}

void average(int numbers[]) {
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
                zmienna = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = zmienna;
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

void tabEdit(int numbers[]) {
    for(int i = 0; i < 10; i++) {
        printf("Podaj watrosc elementu nr %d:\n", i + 1);
        scanf("%d", &numbers[i]);

    }
}

void cellEdit(int numbers[]) {
    printf("Podaj nr elementu dla zmiany:\n");
    scanf("%d",&cell);
    if(cell > 0) {
        if(cell < 11) {
            printf("Podaj nowa wartosc:\n");
            scanf("%d", &value);
            numbers[cell - 1] = value;
            printf("%d - %d\n", cell - 1, numbers[cell - 1]);
        }
        else {
            printf("Nie ma takiego elementu!\n");
        }
    }
    else {
        printf("Nie ma takiego elementu!\n");
    }
}

int main() {
    int numbers[10];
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
        printf("7 - edycja tablicy\n");
        printf("8 - edycja jednej komorki\n");
        printf("0 - wyjscie\n");
        printf("Wybor: ");

        scanf("%d", &choice);
        getchar();
        switch (choice) {
            case 1:
                showList(numbers);
                break;
            case 2:
                maximum(numbers);
                break;
            case 3:
                minimum(numbers);
                break;
            case 4:
                suma = 0;
                sum(numbers);
                break;
            case 5:
                suma = 0;
                average(numbers);
                break;
            case 6:
                median(numbers, length);
                break;
            case 7:
                tabEdit(numbers);
                break;
            case 8:
                cellEdit(numbers);
                break;
            case 0:
                printf("Wyjscie!");
                work = 0;
                break;
            default:
                printf("Nie ma takiej opcji\n");


        }
    }

    return 0;
}