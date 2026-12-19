
#define _DEFAULT_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <string.h>

void clearScreen() {
    printf("\033[2J\033[H");
}

int getTerminalWidth() {
    struct winsize w;

    if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &w) == 0 && w.ws_col > 0) {
        return w.ws_col;
    }

    return 100;
}

// YOUR ORIGINAL ASCII FACE
void printFace() {

    printf("                                             ,:,,.\n");
    printf("                                           i5#G5Ai\n");
    printf("                                    ;rX;rh#&@@&B9HA;::\n");
    printf("                                 .;3B@@&@@@@@&@@@&9#9#Mh3AXXr,\n");
    printf("                              .:5#&@@@@@@@@@@@@@@@@@@@@@@&BB#MX,\n");
    printf("                          :AhG#B@@@@@@@@@@@@@@@@@@@@@@@@@@@&&&&9h,\n");
    printf("                         X#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@BA\n");
    printf("                       ,h&@&@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@&S:\n");
    printf("                      :S@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@&&G.\n");
    printf("                      M@@@@@@@@@@@@@@@@&&&B9#GGHGHHS#9B&&&@@@@@@@&&2\n");
    printf("                     ,9@@@@@@&B99##SGHMhh32XsiiiiiiirssX25hH#&@@@&@H\n");
    printf("                     ;&@@@@@BGMh355AXssrrii;:,.,,,::::::;iirX3B@@@@M\n");
    printf("                     s&@@@@#M35222AAXXssrii;:,,,,,,:::;;iirrrs3B@@@G\n");
    printf("                     A@@@@BH3335222AAAXXsri;:,,:::::;;iirrrsssXH&@@S\n");
    printf("                     5@@@@9Hh33355222AAAXsri;::;;;iiirrrrsssXsX39&&G\n");
    printf("                     3@@@&#HMh3335522AAXXXsri;iiirrrrrrrsssXXXX2G9&H\n");
    printf("                     h@@@BGMhhh335522AXXsrrrrrrriii;;iirsXXXXXsX3#Bh\n");
    printf("                     2@@&Shhh3355552AAXsriiirrrri;;;;;irrsssssssXH&5\n");
    printf("                    .iB@9h333355522AAAXssrrrrrrrrrriirrrrssXXsssr3Bs\n");
    printf("                  :M33#&M533hHHHHHHHHHMh3352222222553hMMMhh352XsrASr,.\n");
    printf("                  rGMhSS553hMHGSSSSS#99###GHhhhhMGSSS#SM333335AsrrhX32\n");
    printf("                  :hMGGh255hMGS9#S&&BGG#GGGhXiiXhHHGSGB&BHHGH5Asrr5A2s\n");
    printf("                   2MHH5252253MHMMMMhhhh3552i.,isX2hh3hM3252AXsrriA3s.\n");
    printf("                   ;hMh52522AXXA25555522222A;.:iiirsA3h335Asiiirrrsr:\n");
    printf("                    iMh52552AXsr;;;;irsA22AX;.,;irrri;iii;;;iirrrrs;\n");
    printf("                    .5h555552AXrriiiirX2AXXsi,:;;irsri;::;;irrssrr;\n");
    printf("                     ,s25533552AAXXXXXX53hh52AA25Xsrrrrrrrrrsssssr,\n");
    printf("                       :253333h333352AX3MHHHHHMMM5s;;rsXAAAAAXXsi:\n");
    printf("                        r553333hhhHGH35333h352AXsrrrrXA22522AAXi\n");
    printf("                         s53333h33hMHSSGHHHHHMhhMMMMMHh35222AAr\n");
    printf("                          r53hhhh35223MHMh522553hMMh33355552Ai\n");
    printf("                           sMhhhh3355253MHGGHHHM352222553552A.\n");
    printf("                          ;#SMMMhh35522222222AAXXXXXAA253335M2\n");
    printf("                        .ihBBGGGGHM35552222222AAAAAA253MMMh395:,\n");
    printf("                    .,;rA2M#B9GSSSSSGHHHHHGGGGHHHMHHGGSGMh3MGs;:..\n");
    printf("                .;sXXA22225hHB#GSSS###9999999999999#SHMh35hhXi:......\n");
    printf("            .,:;iX22222222555h99SSGGGSS###999####SGHhh355hhsr;,...........\n");
    printf("       .,:;i;;iiiisA2222225555hBB#SSGGGGGGGSSGGHHMhh3355MHXi;,,,,,,...,,,,,,.\n");
    printf("    .:;;;;;;;;iii;iXA2222222555hBBSGGGGGGHHHHHMMhh35553MSA;,,,,,,,,,,...,,::,,.,.\n");
    printf(".,;:;;;i;;;;;iiiiiirXAA22AAA22225#BSGHHMMhhhhh3335553hHS2:,,,,,,,,,,,,,,:,:::,.......\n");
    printf(";;;;;;;;ii;;;iiiiiirsXAAAAAAAA2A2G#GMhh3333555555533MGA;:,...,,,,,,,,,,,::::,,,,,,,..,.. \n");
    printf(";;i;;;;;;ii;iiiiiiiiiirrrrs2AsA22223HHh35222222A222233s:i,.rA:..,,,,....,:::,,:::,,,,,..,.\n");
    printf(";ii;;;;;;ii;;iiiiiii;;;r2H9&9AisA22225352AAAAAXXXXXAX;,,,,X9@9hi...,,.,.,::,,,,,,::,,,:,,,\n");
    printf("ii;;;;;;iii;;i;;;;;rX3G###SHS#hAsrssssrX2AAXXXXXXAXrrisX5H#HGSBBHs,..,,.,::,,:,,,:::,,:;,.\n");
    printf("ii;;;;;;iii;;irX5hGSSGM355533MGSS#H5srrrsXXXXXXXAXir5#9GGH52553H#BS5i...,::,,,,,,,:::,:;;,\n");
    printf(";;;i;;;iiiis2hMGGMh52AAXsrrX5533hHSB9MArrrsXXXXAs;AGGh5222XrrsA223H##Mr,.,,,,,,,,,,:,,:;i;\n");
}

// FIREWORKS
void fireworks() {

    printf("\n");
    printf("          *       .       *       .\n");
    printf("             \\   |   /\n");
    printf("          *   \\  |  /   *\n");
    printf("        ------- BOOM! -------\n");
    printf("          *   /  |  \\   *\n");
    printf("             /   |   \\\n");
    printf("          *       .       *       .\n");
}

// MAIN PROGRAM
int main() {

    int i, j;
    int position = 0;
    int direction = 1;
    int blink;
    int terminalWidth;
    int maxPosition;

    char greeting[] = "HAPPY NEW YEAR 2027!";

    terminalWidth = getTerminalWidth();
    maxPosition = terminalWidth - strlen(greeting);

    if (maxPosition < 0) {
        maxPosition = 0;
    }

    // NEW YEAR COUNTDOWN
    for (i = 3; i >= 1; i--) {

        clearScreen();

        printf("\n\n");
        printf("       *******************************\n");
        printf("             NEW YEAR COUNTDOWN\n");
        printf("       *******************************\n\n");

        printf("                  %d\n\n", i);
        printf("                GET READY!\n");

        usleep(1000000);
    }

    // MAIN ANIMATION
    for (i = 0; i < 1000; i++) {

        clearScreen();

        printf("\n");
        printf("       *       .       *       .       *\n");
        printf("            NEW YEAR CELEBRATION!\n");
        printf("       *       .       *       .       *\n\n");

        // BLINKING ENTIRE ASCII FACE
        blink = (i / 5) % 2;

        if (blink == 0) {
            printFace();
        }
        else {
            // Hide the entire face
            for (j = 0; j < 43; j++) {
                printf("\n");
            }
        }

        // MOVING HAPPY NEW YEAR GREETING
        printf("\n\n");

        for (j = 0; j < position; j++) {
            printf(" ");
        }

        printf("%s\n", greeting);

        printf("\n");
        printf("              WELCOME TO 2027!\n");

        // MOVE FROM LEFT TO RIGHT
        // THEN MOVE FROM RIGHT TO LEFT
        position += direction;

        if (position >= maxPosition) {
            direction = -1;
        }

        if (position <= 0) {
            direction = 1;
        }

        usleep(80000);
    }

    // FINAL CELEBRATION
    clearScreen();

    printf("\n\n");
    printf("       ***********************************\n");
    printf("            HAPPY NEW YEAR 2027!\n");
    printf("       ***********************************\n\n");

    fireworks();

    printFace();

    printf("\n");
    printf("       MAY YOUR 2027 BE FULL OF SUCCESS!\n");
    printf("                  THANK YOU!\n\n");

    return 0;
}
