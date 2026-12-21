#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    //read a text file and count the number of vowels in it
    FILE *fp;
    char ch;
    int count=0;
    //create a text file named "text.txt" and write some text in it
    fp=fopen("text.txt","w");
    if(fp==NULL){
        printf("Error opening file\n");
        return 1;
    }
    fprintf(fp,"This is a sample text file.\nIt contains some text.\n");
    fclose(fp);
    fp=fopen("text.txt","r");
    if(fp==NULL){
        printf("Error opening file\n");
        return 1;
    }
    while((ch=fgetc(fp))!=EOF){
        switch(tolower(ch)){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                count++;
        }
    }
    fclose(fp);
    printf("Number of vowels in the file: %d\n",count);
    return 0;
}