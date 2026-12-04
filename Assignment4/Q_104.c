#include <stdio.h>

enum color {
    RED,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};

int main() {
	
    enum color COLOR; 
	
	int choice;
    printf("Select a color:\n1. Red\n2. Green\n3. Blue\n4. Yellow\n5. Black\n6. White\nChoice: ");
    scanf("%d", &choice);  
    
    COLOR = (enum color)choice;
    
    switch (COLOR) {
        case RED:
            printf("Hex Code: #FF0000");
            break;
        case GREEN:
            printf("Hex Code: #00FF00");
            break;
        case BLUE:
            printf("Hex Code: #0000FF");
            break;
        case YELLOW:
            printf("Hex Code: #FFFF00");
            break;
        case BLACK:
            printf("Hex Code: #000000");
            break;
        case WHITE:
            printf("Hex Code: #FFFFFF");
            break;
        default:
            printf("Unknown color");
    }
    
    return 0;
}
