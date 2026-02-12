// // #include <stdio.h>

// // int main() {
// //     for(int i = 1; i <= 5; i++) {
// //         for(int j = 1; j <= i; j++) {
// //             printf("*");
// //         }
// //         printf("\n");
// //     }
// //     return 0;
// // }


// // print inverted right angle triangle pattern
// // #include <stdio.h>

// // int main() {
// //     for(int i = 5; i >= 1; i--) {
// //         for(int j = 1; j <= i; j++) {
// //             printf("*");
// //         }
// //         printf("\n");
// //     }
// //     return 0;
// // }


// // print inverted equilateral triangle pattern
// // #include <stdio.h>

// // int main() {
// //     for(int i = 5; i >= 1; i--) {
// //         for(int j = 1; j <= 5 - i; j++) {
// //             printf(" ");
// //         }
// //         for(int j = 1; j <= 2 * i - 1; j++) {
// //             printf("*");
// //         }
// //         printf("\n");
// //     }
// //     return 0;
// // }


// // print equilateral triangle pattern
// #include <stdio.h>
// int main() {
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }
//         for(int j = 1; j <= 2 * i - 1; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// // print inverted right angle triangle
// #include <stdio.h>
// int main() {
//     for(int i = 5; i >= 1; i--) {
//         for(int j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// print right angle triangle
// #include <stdio.h>
// int main() {
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// // print inverted right angle triangle right aligned
// #include <stdio.h>
// int main() {
//     for(int i = 5; i >= 1; i--) {
//         for(int j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }
//         for(int j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// print right angle triangle right aligned with alphabets
// #include <stdio.h>
// int main() {
//     char ch = 'A';
//     for(int i = 1; i <= 
// 5; i++) {
//         for(int j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }
//         for(int j = 1; j <= i; j++) {
//             printf("%c", ch);
//             ch++;
//         }
//         printf("\n");
//     }
//     return 0;
// }


// print right angle triangle with numbers
// #include <stdio.h>
// int main() { 
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= i; j++) {    
//             printf("%d", j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// print right angle triangle with numbers right aligned
// #include <stdio.h>
// int main() {
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }
//         for(int j = 1; j <= i; j++) {
//             printf("%d", j);
//         }
//         printf("\n");
//     }
//     return 0;
// }


// print right angle triangle with numbers right aligned
// #include <stdio.h>
// int main() {
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= 
// 5 - i; j++) {
//             printf(" ");
//         }
//         for(int j = 1; j <= i; j++) {
//             printf("%d", i);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// // print right angle triangle with numbers right aligned
// #include <stdio.h>
// int main() {
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }
//         for(int j = 1; j <= i; j++) {
//             printf("%d", i);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// // print right angle triangle with numbers right aligned
// #include <stdio.h>
// int main() {
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }
//         for(int j = 1; j <= i; j++) {
//             printf("%d", j);
//         }
//         printf("\n");
//     }
//     return 0;
// }



// // print right angle triangle with numbers right aligned
// #include <stdio.h>
// int main() {
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }
//         for(int j = 1; j <= i; j++) {
//             printf("%d", j);
//         }
//         printf("\n");
//     }
//     return 0;
// }


// print right angle triangle with numbers right aligned
#include <stdio.h>
int main() {
    for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= 5 - i; j++) {
            printf(" ");
        }
        for(int j = 1; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;

}