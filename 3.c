// // make a calculator using switch case
// #include <stdio.h>

// int main() {
//     int a, b;
//     char op;

//     scanf("%d %c %d", &a, &op, &b);

//     switch (op) {
//         case '+':
//             printf("%d", a + b);
//             break;

//         case '-':
//             printf("%d", a - b);
//             break;

//         case '*':
//             printf("%d", a * b);
//             break;

//         case '/':
//             if (b != 0)
//                 printf("%d", a / b);
//             else
//                 printf("Division by zero not allowed");
//             break;

//         default:
//             printf("Invalid operator");
//     }

//     return 0;
// }


// find sum of first 10 natural numbers 
// #include <stdio.h>

// int main() {
//     int sum = 0;
    

//     for (int i = 1; i <= 10; i++) {
//         sum += i;
//     }

//     printf("%d", sum);

//     return 0;
// }




//multiplication table of a integer taken as input

// #include <stdio.h>

// int main() {
//     int n;

//     scanf("%d", &n);

//     for (int i = 1; i <= 10; i++) {
//         printf("%d x %d = %d\n", n, i, n * i);
//     }

//     return 0;
// }


// factorial of number taken as input 
// #include <stdio.h>

// int main() {
//     int n;
//     unsigned long long factorial = 1;

//     scanf("%d", &n);

//     if (n < 0)
//         printf("neg input");
//     else {
//         for (int i = 1; i <= n; ++i) {
//             factorial *= i;
//         }
//         printf("%d! = %llu", n, factorial);
//     }

//     return 0;
// }


// check if the entered number is prime or not
// #include <stdio.h>

// int main() {
//     int n, i, abc = 0;

//     scanf("%d", &n);

//     if (n <= 1) {
//         printf("not prime");
//         return 0;
//     }

//     for (i = 2; i <= n / 2; ++i) {
//         if (n % i == 0) {
//             abc = 1;
//             break;
//         }
//     }

//     if (abc == 0)
//         printf("Prime");
//     else
//         printf("Not prime");

//     return 0;
// }


// add the digits of a number taken as input
// #include <stdio.h>

// int main() {
//     int n, sum = 0;

//     scanf("%d", &n);

//     while (n != 0) {
//         sum += n % 10;
//         n /= 10;
//     }

//     printf("%d", sum);

//     return 0;
// }

// reverse the digits of a number
// #include <stdio.h>

// int main() {
//     int n, rev = 0;

//     scanf("%d", &n);

//     while (n != 0) {
//         int digit = n % 10;
//         rev = rev * 10 + digit;
//         n /= 10;
//     }

//     printf("%d", rev);

//     return 0;
// }

// enter a start number and end number and print the sum of all the even numbers in that range
// #include <stdio.h>

// int main() {
//     int st, e;
//     int sum = 0;

//     scanf("%d %d", &st, &e);

//     for (int i = st; i <= e; i++) {
//         if (i % 2 == 0) {
//             sum += i;
//         }
//     }
//     printf("%d", sum);
//     return 0;
// }

// find the gcd 
#include <stdio.h>
int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    printf("%d", a);
    return 0;
}

