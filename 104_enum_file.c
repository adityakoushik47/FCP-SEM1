#include <stdio.h>

enum color { RED = 1, GREEN, BLUE, YELLOW, BLACK, WHITE };

int main(void) {
    int ch;
    printf("1.Red 2.Green 3.Blue 4.Yellow 5.Black 6.White\nEnter choice: ");
    if (scanf("%d", &ch) != 1) return 1;

    switch ((enum color)ch) {
        case RED:    printf("#FF0000\n"); break;
        case GREEN:  printf("#00FF00\n"); break;
        case BLUE:   printf("#0000FF\n"); break;
        case YELLOW: printf("#FFFF00\n"); break;
        case BLACK:  printf("#000000\n"); break;
        case WHITE:  printf("#FFFFFF\n"); break;
        default:     printf("Invalid choice\n");
    }
    return 0;
}
