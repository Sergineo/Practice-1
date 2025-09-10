#include<stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Задача 1.1

// int main(){
//     int number = 0;
//     printf("Enter a number: ");
//     scanf("%d", &number);
//     printf("You number is: ");
//     printf("%d", number);
// }

// Задача 1.2

// int main(){
//     int FirstNumber = 0, SecondNumber = 0;

//     printf("Enter a first number: ");
//     if (scanf("%d", &FirstNumber) != 1) return 1;

//     printf("Enter a second number: ");
//     if (scanf("%d", &SecondNumber) != 1) return 1;

//     printf("a * b:\n%d\n", FirstNumber * SecondNumber);

//     if (SecondNumber != 0) {
//         printf("a / b:\n%d\n", FirstNumber / SecondNumber);
//     } else {
//         printf("a / b:\nDivision by zero error\n");
//     }

//     printf("a + b:\n%d\n", FirstNumber + SecondNumber);
//     printf("a - b:\n%d\n", FirstNumber - SecondNumber);

//     return 0;
// }

// Задача 1.3

// int main(){
//     double a, b, c;
//     if (scanf("%lf %lf %lf", &a, &b, &c) != 3) return 1;
//     printf("Average: %f\n", (a + b + c) / 3.0);
//     return 0;
//}

// Задача 1.4

// int main(){
//     char name[100];
//     if (scanf("%99s", name) != 1) return 1;
//     printf("Hello, %s!\n", name);
//     return 0;
//}

// Задача 1.5

// int main(void) {
//     int birth_year, current_year;
//     if (scanf("%d %d", &birth_year, &current_year) != 2) return 1;
//     int age = current_year - birth_year;
//     printf("Age: %d\n", age);
//     return 0;
// }

// 1.6 Задачи на ксловные операторы

// Задача 1.7

// int main(){
//     int number;
//     printf("Введите число: ");
//     if (scanf("%d", &number) != 1) return 1;

//     if(number % 2 == 0){
//         printf("Число четное");
//     }else {
//         printf("Число нечетное");
//     }
// }

// Задача 1.8

// int main(){
//     int number;
//     printf("Введите число: ");
//     scanf("%d", &number);

//     if(number > 0){
//         printf("Число положительное");
//     }else {
//         printf("Число отрицательное");
//     }
//}

// Задача 1.9

// int main(){
//     int number;
//     printf("Введите число: ");
//     if (scanf("%d", &number) != 1) return 1;

//     if(number % 3 == 0){
//         printf("Число кратно 3");
//     }else {
//         printf("Число не кратно 3");
//     }
// }

// Задача 1.10

// int main(){
//     int numberOne, numberTwo;
//     printf("Введите два числа: ");
//     scanf("%d", &numberOne);
//     scanf("%d", &numberTwo);

//     if(numberOne > numberTwo){
//         printf("Первое число больше второго");
//     }else {
//         printf("Второе число больше первого");
//     }
// }

// Задача 1.11

// int main(){
//     int numberOne, numberTwo;
//     printf("Введите два числа: ");
//     scanf("%d", &numberOne);
//     scanf("%d", &numberTwo);

//     if(numberOne == numberTwo){
//         printf("Числа равны");
//     }else {
//         printf("Числа неравны");
//     }
//}

//Задачи на циклы

// Задача 2.1

// int main(){
//     for(int i = 1; i < 11; i++){
//         printf("%d\n", i);
//     }
// }

// Задача 2.2

// int main(){
//     for(int i = 1; i < 11; i++){
//         printf("5 x %d = %d\n", i, i * 5);
//     }
// }

// Задача 2.3

// int main(){
//     for(int i = 1; i < 101; i++){
//         printf("%d\n", i);
//     }
// }

// Задача 2.4

// int main(){
//     for(int i = 1; i < 101; i++){
//         if(i % 3 == 0 || i % 5 == 0){printf("%d\n", i);}
//     }
// }

// Задача 2.5

// int main(){
//     int number;
//     printf("Введите число: ");
//     scanf("%d", &number);
//     printf("Числа, кратные:\n");
//     for(int i = 1; i < number + 1; i++){
//         if(number % i == 0){
//             printf("%d\n", i);
//         }
//     }
//}

// Задача на массивы

// Задача 3.1

// int main(){
//     int mass[] = {1, 12, 34, 56, 25, 7, 8, 3, 1, 90};
//     size_t n = sizeof(mass) / sizeof mass[0];
//     for(size_t i = 0; i < n; i++){
//         printf("%d\n", mass[i]);
//     }
// }

// Задача 3.2

// int main(){
//     int mass[10];
//     size_t n = sizeof(mass) / sizeof mass[0];
//     for(size_t i = 0; i < n; i++){
//         int r = rand();
//         mass[i] = r;
//     }
//     for(size_t i = 0; i < n; i++){
//         printf("%d\n", mass[i]);
//     }
// }

// Задача 3.3

// int main(){
//     int mass[10];
//     size_t n = sizeof(mass) / sizeof mass[0];
//     for(size_t i = 0; i < n; i++){
//         int r;
//         printf("Введите %d число :\n ", i + 1);
//         scanf("%d", &r);
//         mass[i] = r;
//     }
//     for(size_t i = 0; i < n; i++){
//         printf("%d\n", mass[i]);
//     }
// }

// Задача 3.4

// int main(){
//     int summ = 0;
//     int mass[10] = {1, 12, 34, 56, 25, 7, 8, 3, 1, 90};
//     size_t n = sizeof(mass) / sizeof mass[0];
//     for(size_t i = 0; i < n; i++){
//         summ += mass[i];
//     }
//     printf("Сумма чисел массива: %d\n", summ);
// }

// Задача 3.5

// int main(){
//     int summ = 0;
//     int mass1[10] = {1, 12, 34, 56, 25, 7, 8, 3, 1, 90};
//     int mass2[10] = {1, 12, 34, 56, 25, 7, 8, 3, 1, 90};
//     size_t n = sizeof(mass1) / sizeof mass1[0];
//     for(size_t i = 0; i < n; i++){
//         mass1[i] += mass2[i];
//     }

//     for(size_t i = 0; i < n; i++){
//         printf("%d\n", mass1[i]);
//     }
//}

// Задачи на функции

// Задача 4.1

// void printNumber(int number){
//     printf("Вы ввели число: %d\n", number);
// }

// int main(){
//     int number = 0;
//     printf("Введите число: \n");
//     scanf("%d", &number);

//     printNumber(number);

//     return 0;
// }

// Задача 4.2

// bool is_prime(int n) {
//     if (n <= 1) return false;
//     if (n == 2) return true;
//     if (n % 2 == 0) return false;

//     for (int i = 3; i * i <= n; i += 2) {
//         if (n % i == 0) return false;
//     }
//     return true;
// }

// int main() {
//     int number;
//     printf("Введите число: ");
//     scanf("%d", &number);

//     if (is_prime(number)) {
//         printf("%d — простое число.\n", number);
//     } else {
//         printf("%d — составное число.\n", number);
//     }

//     return 0;
// }

// Задача 4.3

// void print_divisors(int n) {
//     printf("Делители числа %d:\n", n);
//     for (int i = 1; i <= n; i++) {
//         if (n % i == 0)
//             printf("%d ", i);
//     }
//     printf("\n");
// }

// int main() {
//     int number;
//     printf("Введите число: ");
//     scanf("%d", &number);

//     print_divisors(number);
//}

// Задача 4.4

// void print_between(int a, int b) {
//     printf("Числа между %d и %d:\n", a, b);
//     if (a == b) {
//         printf("Нет чисел между одинаковыми числами.\n");
//         return;
//     }

//     if (a > b) {
//         int temp = a;
//         a = b;
//         b = temp;
//     }

//     for (int i = a + 1; i < b; i++) {
//         printf("%d ", i);
//     }
//     printf("\n");
// }

// int main(){
//     int number1, number2;
//     printf("Введите 1 число: ");
//     scanf("%d", &number1);
//     printf("Введите 2 число: ");
//     scanf("%d", &number2);

//     print_between(number1, number2);
// }

// Задача 4.5

// int sum_of_divisors(int n) {
//     int sum = 0;
//     for (int i = 1; i < n; i++) {
//         if (n % i == 0)
//             sum += i;
//     }
//     return sum;
// }

// void check_amicable(int a, int b) {
//     int sumA = sum_of_divisors(a);
//     int sumB = sum_of_divisors(b);

//     if (sumA == b && sumB == a) {
//         printf("Числа %d и %d — дружественные.\n", a, b);
//     } else {
//         printf("Числа %d и %d — не дружественные.\n", a, b);
//     }
// }

// int main(){
//     int a, b;
//     printf("Введите два числа для проверки на дружественность: ");
//     scanf("%d %d", &a, &b);
//     check_amicable(a, b);
// }