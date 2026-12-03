/*if cost and selling price of an item is entered through the keyboard. Write a program to find how much profit/ loss is made on that item.*/
#include <stdio.h>

int main() {
    int cp, sp;

    scanf("%d", &cp);
    scanf("%d", &sp);

    if (sp > cp) {
        printf("Profit\n");
        printf("%d", sp - cp);
    }
    else if (cp > sp) {
        printf("Loss\n");
        printf("%d", cp - sp);
    }
    else {
        printf("No Profit No Loss");
    }

    return 0;
}
