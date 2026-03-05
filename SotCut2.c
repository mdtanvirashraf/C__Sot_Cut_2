#include <stdio.h>

int main() {
    int a = 5, c=11;
    printf("c = %d\n", c);

    c += a;//c=c+a  a&c এর যোগফল 
    printf("c+ = %d\n", c);

    c -= a;//c=c-a  c-a এর বিয়োগফল 
    printf("c- = %d\n", c);

    c *= a;//c=c*a a&c এর গুণফল 
    printf("c* = %d\n", c);

    c /= a; //c=c/a   c কে a দারা ভাগ এর ভাগ
    printf("c/ = %d\n", c);

    c %= a; // c= c\a a&c এর ভাগশেষ 
    printf("c vagses = %d\n", c);

    return 0;
}
