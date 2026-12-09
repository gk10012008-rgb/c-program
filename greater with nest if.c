#include <stdio.h>

int main() {
    int a = 40, b = 20, c = 200;

    if (a > b) {
        if (a > c) {
            printf("a is greater\n");
        } else {
            printf("c is greater\n");
        }
    } else {
        
        if (b > c) {
            printf("b is greater\n");
        } else if (c > b) {
            printf("c is greater\n");
        } else {
            printf("b and c are equal and greatest\n");
        }
    }

}
