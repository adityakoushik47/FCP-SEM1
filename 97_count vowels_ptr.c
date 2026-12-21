#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100],*ptr;
    int count=0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    ptr = str;
    while(*ptr != '\0'){
        switch(tolower(*ptr)){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                count++;
        }
        ptr++;
    }
    printf("The number of vowels in the string is: %d", count);
    return 0;
}