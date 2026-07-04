#include <stdio.h>
#include <string.h>

int factorial(int n) {
    if ((n <= 1)) {
        return 1;
    }
    return (n * factorial((n - 1)));
}

float average(int a, int b) {
    float sum = (a + (b * 1.000000));
    return (sum / 2);
}


int main() {
    int f5 = factorial(5);
    printf("%s %d\n", "5! =", f5);
    float avg = average(10, 20);
    printf("%s %f\n", "avg =", avg);
    int score = 85;
    if ((score >= 90)) {
        printf("%s\n", "A");
    } else     if ((score >= 80)) {
        printf("%s\n", "B");
    } else     if ((score >= 70)) {
        printf("%s\n", "C");
    } else {
        printf("%s\n", "F");
    }
    return 0;
}
