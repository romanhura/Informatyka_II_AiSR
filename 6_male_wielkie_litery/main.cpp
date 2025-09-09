#include <iostream>

void leterSmaller(char *text){
    while(*text) {
        if (*text >= 'A' && *text <= 'Z') {
            *text += ('a' - 'A');
        }
        text++;
    }
}
void letterBigger(char *text){
    while(*text) {
        if (*text >= 'a' && *text <= 'z') {
            *text -= ('a' - 'A');
        }
        text++;
    }
}

int sizeText(char *text){
    int i = 0;
    while(*text){
        i++;
    }
    text++;
    return i;
}

int main(){

    char ourText[] = "ABCDabcd1234&";
    leterSmaller(ourText);
    printf("%s\n", ourText);
    letterBigger(ourText);
    printf("%s\n", ourText);
    int a = sizeText(ourText);
    printf("%d", a);

    return 0;
}