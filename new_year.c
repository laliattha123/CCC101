
#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

#define WIDTH 120
#define HEIGHT 43

void delay(int time) {
    Sleep(time);
}

void color(int c) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void moveCursor(int x, int y) {
    COORD point;
    point.X = x;
    point.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), point);
}

void clearConsole() {
    system("cls");
}

void hideCursor() {
    CONSOLE_CURSOR_INFO cursor;
    HANDLE output = GetStdHandle(STD_OUTPUT_HANDLE);

    GetConsoleCursorInfo(output, &cursor);
    cursor.bVisible = FALSE;
    SetConsoleCursorInfo(output, &cursor);
}

void border() {
    int i;

    color(11);

    moveCursor(0, 0);
    for(i = 0; i < WIDTH; i++)
        printf("*");

    moveCursor(0, 2);
    for(i = 0; i < WIDTH; i++)
        printf("*");

    color(14);
    moveCursor(43, 1);
    printf(" NEW YEAR CELEBRATION 2027 ");
}

void showCountdown() {
    int number;

    for(number = 5; number >= 1; number--) {
        clearConsole();
        border();

        color(14);
        moveCursor(52, 14);
        printf("GET READY!");

        color(12);
        moveCursor(58, 18);
        printf("%d", number);

        color(10);
        moveCursor(37, 23);
        printf("A NEW YEAR, A NEW HOPE, A NEW BEGINNING!");

        delay(1000);
    }
}

void fireworks(int x, int y, int size) {
    int i;
    int colors[] = {9, 10, 11, 12, 13, 14};

    color(colors[size % 6]);

    moveCursor(x, y - size);
    printf("*");

    moveCursor(x, y + size);
    printf("*");

    moveCursor(x - size, y);
    printf("*");

    moveCursor(x + size, y);
    printf("*");

    moveCursor(x - size, y - size);
    printf("+");

    moveCursor(x + size, y + size);
    printf("+");

    moveCursor(x + size, y - size);
    printf("+");

    moveCursor(x - size, y + size);
    printf("+");

    for(i = 1; i <= size; i++) {
        moveCursor(x, y - i);
        printf("|");

        moveCursor(x, y + i);
        printf("|");
    }
}

void drawPortrait() {

    const char *face[] = {
        "                                            ....:^~~~~~~^:..                                        ",
        "                                        .:^^^^^~~~~~~~!!!!~~^:.                                     ",
        "                                     .^~~~^^^~~!~^^^^^^~^^^^~~^^.                                   ",
        "                                   .^!!^^^^~!????77!~~^^^^::::^^^^.                                 ",
        "                                  :~!~:^~!7?JJYYYYYJJ??77!~^::::^^^^.                               ",
        "                                 ^!~^:^!?JYY5555555YYYYYJJJ?!~::::^^^.                              ",
        "                                ~~^::~7JYY55PPPP5555YYYYYYYJJ?!^:::^^^.                             ",
        "                               ^~^::~?JYY555PPPPP555555YYYYYYJJ7~:.:^^^.                            ",
        "                              :~^::~?YYY555PPPPPP555555555YYYYJJ?~:.:^^^.                           ",
        "                              ^^::~JYYY555PPPGPPP555PP555555YYYJJ?!^.:^^^.                          ",
        "                             .^^:~JYYY555PPPGPPP5555PPP555555YYYJJ?7^.:^~:                          ",
        "                             :^:^?YY5555PPPPP5555555555555555YYYYYJJ7^.:^^.                         ",
        "                            .^^:~J55YYJJ??JJYYYYYYYYYYYYYYJJ?????JJJJ!:.:^^                         ",
        "                            .^^^!YJJYYYYJ?77777?JJYYYJJ?777?JJYYYYYYJJ!..^^.                        ",
        "                            :^^^?555555P55YYJ?7?JJYYYJJ?JYY5555YYYYJYJ!7~:^^                        ",
        "                            :^:!Y55YJ????77??YYYY5PP5YJYYJ??777777??YJ~:???7.                       ",
        "                           .^:7?75Y?!~!^::^!!?5PPPPP5Y5YY?~!^::~7~~7JJ?:~Y?7.                       ",
        "                           .7?Y!J55YYJJ?777?Y5PPP5PP5YPYYYYJ?77???JJYYY!~J:^:                       ",
        "                           :^^J7Y55PPP5YYYY5PP55PY55YJY5Y5555YYY5555555?~?:^:                       ",
        "                          .^: 7?Y55PPPP55PPP555PYYPP5YJ55Y55555555555Y5JJ^.^:                       ",
        "                          :^:.~P5Y555PPPPP55YY5P5PGP55YY5YYY5555555YYY5PY:.:^.                      ",
        "                         .^^:.:YP55555555YYJJ555YYJJJJJYYYY55555YY5555557..:^.                      ",
        "                         :^^...!5555YYYYYYY55J?7~~!!!!~~7??JYYY5555YYYYY^ .:^:                      ",
        "                        .^~^.  .J5YYJJJJYYYYYJ?7?JJ????77?JJJJJJJJJJJJY7  .:::                      ",
        "                        .^^:.   !5YJJJ????JJY5PPPP5PP5YY5YYYYJJ???JJJJJ^  ..:^                      ",
        "                        .~^:.   .JYYYJJ?7!7JJJ??????77777???77????JJJY!  ...:^.                     ",
        "                       .:~^:.    :JYYJJJ7!!!!!77777!!!7!!~~~~~7JJ?JJJ?.   ..::.                     ",
        "                       .^^:..     :?JJJJ?JYYJ?JJYYJJJJ??77????????JJ7.    ..::.                     ",
        "                       .^^:..      .!?JJY55YYY?77!!!!!77??JJJJJ????~.      ..:.                     ",
        "                      .:^:...   ...  .~?JYY5555YYYJJJJJJJJJJJJ??7~.        ..::                     ",
        "                     ..^^:..  ....     !77?YYY5555555YYYYJJJ?77!.           .::.                    ",
        "                     .:^:..   ...      7J7!77?JYYYYYJJJJ??77!!!~            ..:.                    ",
        "                    ..:^...       ... :?YYJ?!!!!777777777777777^             .::                    ",
        "                    .:::.        .::.:?JYYYYJ?7!!!!!!!!7777777!:             .:^.                   ",
        "                   .:::.  ........::.^JYJYYY5YYJ?7777777777777~              .:^:                   ",
        "                 .::^::.::::::::::::.:7YYYYYY55YYJJ?77777777!~.   .........   .:::.                 ",
        "        ...::.. .^^::..::::::::::::..:~JYYY555555YYJJ???777!!^. ..........:.....::::.               ",
        "      :^:::^^::^^::..::::::::::::::...^?YY5555555555YYYJ??7!~^....::::::::::::::...::::::::::....   ",
        ":^^::^^:..::^::::....::::::::::::::::.^?Y55PPPP55555P5555YYJ?7::::::::::::::::......::::::::^:::^^:.",
        "^::.:^:::..:^:::..  .......::::::::::.~J55PPPPP55555PPPPP5555?:::::...::.....  ......::::::::::.:^^^",
        ":::.:::::. .:::.....:.:::::.:::::::::.^J55PPP555555555555555Y?:::::.............:::...:::::::::.::::",
        "::..::..:. .::.. :::::::::..:::::::::.:7555PP55555555555555YY7::::......::::::::::. ..:::..:::...:::"
    };

    int i;
    int totalRows = sizeof(face) / sizeof(face[0]);

    color(13);

    for(i = 0; i < 30; i++) {
        int sourceRow = i * (totalRows - 1) / 29;

        moveCursor(3, 8 + i);
        printf("%s", face[sourceRow]);
    }
}


void celebration() {
    int frame;
    int x = 5;
    int direction = 1;
    int maxX = 95;

    for(frame = 1; frame <= 200; frame++) {

        clearConsole();

        border();

        /* Fireworks around the portrait */
        fireworks(15, 10, frame % 5 + 1);
        fireworks(105, 10, frame % 5 + 1);
        fireworks(15, 30, frame % 5 + 1);
        fireworks(105, 30, frame % 5 + 1);

        /* Moving Happy New Year title */
        color(14);
        moveCursor(x, 4);
        printf("HAPPY NEW YEAR 2027!");

        /* ASCII Portrait */
        drawPortrait();

        /* Wishing message at the bottom */
        color(10);
        moveCursor(35, 42);
        printf("Wishing you happiness, love, and success!");

        /* Move left and right */
        x += direction;

        if(x >= maxX) {
            direction = -1;
        }

        if(x <= 5) {
            direction = 1;
        }

        delay(100);
    }
}


void endingMessage() {
    clearConsole();

    color(14);
    moveCursor(43, 12);
    printf("HAPPY NEW YEAR!");

    color(11);
    moveCursor(28, 15);
    printf("Welcome to another year of opportunities.");

    color(10);
    moveCursor(29, 17);
    printf("May this year bring endless blessings!");

    color(13);
    moveCursor(44, 21);
    printf("CHEERS TO 2027!");

    color(15);
    moveCursor(0, HEIGHT - 1);
}

int main() {

    hideCursor();

    clearConsole();

    showCountdown();

    clearConsole();

    color(14);
    moveCursor(38, 15);
    printf("WELCOME TO THE NEW YEAR 2027!");

    color(11);
    moveCursor(36, 18);
    printf("Let the celebration begin!");

    delay(1500);

    celebration();

    endingMessage();

    return 0;
}
