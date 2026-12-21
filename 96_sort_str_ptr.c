#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    char *ptr;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    ptr = str;
    int len = strlen(str);
    // sort the string in ascending order
    for(int i=0; i<len-1; i++){
        for(int j=i+1; j<len; j++){
            if(*(ptr+i) > *(ptr+j)){
                char temp = *(ptr+i);
                *(ptr+i) = *(ptr+j);
                *(ptr+j) = temp;
            }
        }
    }
    printf("The string in ascending order is: %s", str);
    return 0;
}