#include <iostream>

int numbers[10];
int *values = numbers;

void fillIn(int num[]) {
    for(int i = 0; i < 10; i++) {
        printf("Podaj element nr %d: ", i);
        scanf("%d", num + i);
        printf("\n");
    }
}

void showList(const int *value) {
    for(int i = 0; i < 10; i++) {
        printf("%d. %d\n", i, *(value + i));
    }
}


int main() {
    fillIn(values);
    showList(values);

    return 0;
}
