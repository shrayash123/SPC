#include <stdio.h>
int main(void) {
    char ch; int n; 
  printf("Enter an alphabet and an integer: ");
    scanf(" %c%d",&ch,&n);
    switch(ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            puts("Vowel"); break;
        default: if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
            puts("Consonant");
        else puts("Invalid alphabet");
    }
    switch((n>0)-(n<0)) {
        case 1: puts("Positive"); break;
        case -1: puts("Negative"); break;
        default: puts("Zero");
    } return 0;
}
