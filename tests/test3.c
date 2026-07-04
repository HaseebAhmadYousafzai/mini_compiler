#include <stdio.h>
#include <string.h>

int fibonacci(int n) {
    if ((n <= 1)) {
        return n;
    }
    return (fibonacci((n - 1)) + fibonacci((n - 2)));
}

int power(int base, int exp) {
    int result = 1;
    for (int i = 0; (i < exp); i = (i + 1)) {
        result = (result * base);
    }
    return result;
}

float calcAvg(float a, float b, float c) {
    float sum = ((a + b) + c);
    return (sum / 3.000000);
}

int combinedComp(int x) {
    int fib = fibonacci(x);
    int sq = power(x, 2);
    return (fib + sq);
}


int main() {
    int globA = 10;
    int globB = 20;
    int arthm1 = (5 + (3 * 4));
    int arthm2 = ((5 + 3) * 4);
    printf("%s %d\n", "Arithmetic 1 = ", arthm1);
    printf("%s %d\n", "Arithmetic 2 = ", arthm2);
    int fib6 = fibonacci(6);
    printf("%s %d\n", "Fibonacci of 6 = ", fib6);
    int powResult = power(2, 8);
    printf("%s %d\n", "2^8 = ", powResult);
    float avg = calcAvg(10.000000, 20.000000, 30.000000);
    printf("%s %f\n", "Average = ", avg);
    int com = combinedComp(5);
    printf("%s %d\n", "Combined =", com);
    int score = 87;
    if ((score >= 90)) {
        printf("%s\n", "Grade A");
    } else     if ((score >= 80)) {
        if ((score >= 85)) {
            printf("%s\n", "Grade B+");
        } else {
            printf("%s\n", "Grade B");
        }
    } else     if ((score >= 70)) {
        printf("%s\n", "Grade C");
    } else {
        printf("%s\n", "Grade F");
    }
    int isActive = 1;
    int isVerified = 1;
    if ((isActive && isVerified)) {
        printf("%s\n", "User is active and verified");
    }
    if (((globA < globB) && (fib6 > 5))) {
        printf("%s\n", "Complex Condition Passed");
    }
    for (int i = 1; (i <= 3); i = (i + 1)) {
        printf("%s %d\n", "Outer = ", i);
        for (int j = 1; (j <= 2); j = (j + 1)) {
            printf("%s %d\n", "Inner = ", j);
        }
    }
    int expr = ((fibonacci(5) + power(2, 3)) + combinedComp(3));
    printf("%s %d\n", "Expression Result = ", expr);
    printf("%s\n", "Test 3 Complete");
    return 0;
}
