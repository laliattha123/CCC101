/* New Year Animation featuring the ASCII portrait supplied by the user. */
#include <stdio.h>
#include <stdlib.h>
#include <windows.h> // FIX: for Sleep() and console colors

#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define MAGENTA "\033[1;35m"
#define CYAN    "\033[1;36m"
#define WHITE   "\033[1;37m"
#define CLEAR   "\033[2J\033[H"

void enableColors(void) {  // FIX 1: removed the extra ; and {
    /* ANSI colors will be used directly. */
}

void fireworks(int frame) {
    const char *colors[] = {RED, YELLOW, GREEN, CYAN, MAGENTA, WHITE};
    int r, c;
    printf("\n");
    for (r = 0; r < 5; r++) {
        printf("         ");
        for (c = 0; c < 9; c++) {
            printf("%s%c%s ", colors[(r + c + frame) % 6], 
                   ((r + c + frame) % 2) ? '+' : '*', RESET);
        }
        printf("\n");
    }
}

void showPortrait(int blink) {
    int i;
    const char *portrait[] = {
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
        "::..::..:. .::.. :::::::::..:::::::::.:7555PP55555555555555YY7::::......::::::::::. ..:::..:::...:::",
        "::.....:.  ::..  .::::::....::::::::::.!J5555PPP5555555555YYY~::::.::.......:::::. ....:::..:::..:::",
        "::....:.. .:..  ..:::::....:::::::::::.!PPP5555555555555YY5PG!:::::.:...:::..::::.......::...::...::",
        "::...::...::.. .::::::....:::::::::::::~G###BBGGGPPPPGPPGB##B!::::..:....::..::::.......::...::...::",
        "::...:..:::.. ..::.:::....:::::::::::::^5##&&&&&&&&&#######BP~:::...:....:::.:::....:::::::...::..::",
        ".:..:::::::.. ..::..:::....:::::::::::::?GB###&&&&#####BBBGPJ^:::....:..::...:::...::::::::...::..::",
        "...:::::::......:::.:::....:.:::::::::::?PBBBB######BBGPPPGBY::::::::::......::....:::::::::...::...",
        "...:::::::......:::.::::...:..::::::::::!PB##BB####BBPPGBB##J:::::.:::..:....::...::::::::::........",
        "...:::::::......:::..:::..::::::::::::::^5G########BGGBB####?:::::.:::......::....::::::::::........",
        " ....:::::......::::.::::..::::::::::::::JPB###BBBBBGG######7:::::....:..:.:::...:::::::::::....  ..",
        "......::::.......:::..:::....::::::::::::!PBBB#BBBBBGB#####B!:::::.:..::::.:.:..::::::::::::. .. ...",
        " ......::......::::::..:::.....::::::::::^5GGB#BBBBBGB#####G~:::::.::...:...:...::.::::::::... . ...",
        " .......::.....::::::..:::::...:::::::::::YGGBBBBBBBGB#####5^:::::::.:..::::.....::::::::::... . ...",
        " .......::.....:::::::..::.......:::::::::?PGGBBBBBBB##B###J:::::::..:::..::.....:::::::::....      ",
        "........::....:::::::...::.......::::::::.7PPGB####B#######7:::::::.....:..:...:..:::::::.....     .",
        ".........:....::::.::....::......::::::::.^5PGBB##########B~:::::.:...:........::::....:.......   ..",
        "..............::.:.::.....:.......:....:.::?5PBB##########P^:::::..::::.:........::............     ",
        "..............:::.::.......:.............:.~5PBB#####BBB##J:::::::..:::...........:............    .",
        "................:...........:.............::JPB######BBBB#!:::::::..:::........................     ",
    }; 
    int count = (int)(sizeof(portrait) / sizeof(portrait[0]));
    
    /* The portrait briefly closes/blinks by fading out between frames. */
    if (blink) {
        printf("\033[2m%s", CYAN);  // FIX 3: added %s
    } else {
        printf("%s", CYAN);
    }

    for (i = 0; i < count; i++)
        printf("%s\n", portrait[i]);
        
    printf("%s", RESET);
}

int main(void) {
    int n, frame;
    enableColors();

    /* New Year countdown using a loop. */
    for (n = 10; n >= 1; n--) {
        printf(CLEAR);
        printf(YELLOW "\n\n              NEW YEAR COUNTDOWN!\n\n" RESET);
        printf(MAGENTA "                  %d\n" RESET, n);
        printf(CYAN "\n              Get ready to celebrate!\n" RESET);
        Sleep(500); // FIX 2: Changed Delay to Sleep
    }

    /* Fireworks, changing colors, and blinking portrait animation. */
    for (frame = 0; frame < 16; frame++) {
        printf(CLEAR);
        printf(YELLOW "\n              * * * HAPPY NEW YEAR! * * *\n" RESET);
        printf(GREEN "          May your year be bright and colorful!\n\n" RESET);
        fireworks(frame);
        printf(WHITE "\n              MY ASCII PORTRAIT\n\n" RESET);
        showPortrait(frame % 2);
        printf(MAGENTA "\n          Keep smiling in the New Year!\n" RESET);
        Sleep(500);
    }

    printf(CLEAR);
    printf(GREEN "\n\n              HAPPY NEW YEAR!\n\n" RESET);
    printf(CYAN "          Wishing everyone joy and success!\n\n" RESET);
    printf(YELLOW "                      THANK YOU!\n\n" RESET);
    return 0;
}