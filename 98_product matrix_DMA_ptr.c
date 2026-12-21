#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    int *a[3],*b[3],*c[3];
    int i,j,k;
    for(i=0;i<3;i++){
        a[i]=(int*)malloc(3*sizeof(int));
        b[i]=(int*)malloc(3*sizeof(int));
        c[i]=(int*)malloc(3*sizeof(int));
    }

    printf("Enter elements of first matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d", &a[i][j]);
        }
    }
    printf("First matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d \t",*(*(a+i)+j));
        }
        printf("\n");
    }
    printf("Enter elements of second matrix:\n");
    for(i=0;i<3;i++){  
        for(j=0;j<3;j++){
            scanf("%d", &b[i][j]);
        }
    }
    printf("Second matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d \t",*(*(b+i)+j));
        }
        printf("\n");
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            *(*(c+i)+j)=0;
            for(k=0;k<3;k++){
                *(*(c+i)+j)+=*(*(a+i)+k)**(*(b+k)+j);
            }
        }
    }
    printf("Product of the two matrices:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d \t",*(*(c+i)+j));
        }
        printf("\n");
    }
    free(a);
    free(b);
    free(c);
    return 0;
}