#include <stdio.h>
#include <windows.h>

int main() {
    int i;
    
    // Run animation loop for New Year theme and blinking face
    for (i = 0; i < 12; i++) {
        system("cls");
        
        // New Year Banner
        printf("\n\n");
        printf("\t* * * * * * * * * * * * * * * * *\n");
        printf("\t*    H A P P Y  N E W  Y E A R  * \n");
        printf("\t*          2  0  2  7             * \n");
        printf("\t* * * * * * * * * * * * * * * * *\n\n");

        printf("\t      Blinking ASCII Face\n\n");

        // Toggle between eyes open and closed for blinking effect
        if (i % 2 == 0) {
            // Eyes Open
            printf("\t             ^___^\n");
            printf("\t            ( o o )\n");
            printf("\t            (  v  )\n");
            printf("\t            ( === )\n");
        } else {
            // Eyes Closed (Blink)
            printf("\t             ^___^\n");
            printf("\t            ( - - )\n");
            printf("\t            (  v  )\n");
            printf("\t            ( === )\n");
        }

        // Festive footer
        printf("\n\n\t    * * * * * * * * * * * *\n");
        printf("\t    *   ✨ 🎆 🎉 🎇 ✨    *\n");
        printf("\t    * * * * * * * * * * * *\n");

        Sleep(500); // Pause for animation frame
    }

    return 0;
}