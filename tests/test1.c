#include <stdio.h>
#include <string.h>

int add(int a, int b) {
    return (a + b);
}


int main() {
    int x = 10;
    int y = 20;
    int sum = (x + y);
    printf("%d\n", sum);
    if ((x < y)) {
        printf("%s\n", "x is smaller");
    } else {
        printf("%s\n", "y is smaller or equal");
    }
    for (int i = 0; (i < 5); i = (i + 1)) {
        printf("%d\n", i);
    }
    int result = add(3, 7);
    printf("%d\n", result);
    int flag = 1;
    if ((flag && (x < y))) {
        printf("%s\n", "both true");
    }
    return 0;
}
