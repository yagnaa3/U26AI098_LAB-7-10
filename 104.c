#include <stdio.h>

enum Color { RED, GREEN, BLUE, YELLOW, CYAN, MAGENTA, WHITE, BLACK };

int main() {
    int choice;
    
    printf("Select a color:\n");
    printf("0. Red\n1. Green\n2. Blue\n3. Yellow\n4. Cyan\n5. Magenta\n6. White\n7. Black\n");
    printf("Enter choice (0-7): ");
    scanf("%d", &choice);

    switch (choice) {
        case RED:
            printf("Hexadecimal color code for Red: #FF0000\n");
            break;
        case GREEN:
            printf("Hexadecimal color code for Green: #00FF00\n");
            break;
        case BLUE:
            printf("Hexadecimal color code for Blue: #0000FF\n");
            break;
        case YELLOW:
            printf("Hexadecimal color code for Yellow: #FFFF00\n");
            break;
        case CYAN:
            printf("Hexadecimal color code for Cyan: #00FFFF\n");
            break;
        case MAGENTA:
            printf("Hexadecimal color code for Magenta: #FF00FF\n");
            break;
        case WHITE:
            printf("Hexadecimal color code for White: #FFFFFF\n");
            break;
        case BLACK:
            printf("Hexadecimal color code for Black: #000000\n");
            break;
        default:
            printf("Invalid selection!\n");
    }
}
