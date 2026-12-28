#include <stdio.h>

int main () {

    int Numb[5] = {5, 10, 15, 20, 25};
    int Other;
    int answer;

    printf("Numbers closet:\n==========\n> %d\n> %d\n> %d\n> %d\n> %d\n==========", Numb[0], Numb[1], Numb[2], Numb[3], Numb[4]);
    printf("\n\nDigit a number: ");
    scanf("%d", &Other);

    printf("\nWhich number do you wanna trade?\n\n[1]\n[2]\n[3]\n[4]\n[5]\n[6] Quit\n> ");
    scanf("%d", &answer);

    while (answer != 6) {

        if (answer > 6 || answer < 0) {

            while (answer > 6 || answer < 0) {

                printf("answer correcly!\n> ");
                scanf("%d", &answer);
            }
        }

        if(answer == 1) {

            Numb[0] -= Numb[0];
            Numb[0] += Other;
        }

        else if (answer == 2) {

            Numb[1] -= Numb[1];
            Numb[1] += Other;
        }

        else if (answer == 3) {

            Numb[2] -= Numb[2];
            Numb[2] += Other;
        }

        else if (answer == 4) {

            Numb[3] -= Numb[3];
            Numb[3] += Other;
        }

        else if (answer == 5) {

            Numb[4] -= Numb[4];
            Numb[4] += Other;
        }

        else {

            continue;
        }

        printf("\nNumbers closet:\n==========\n> %d\n> %d\n> %d\n> %d\n> %d\n==========\n\n", Numb[0], Numb[1], Numb[2], Numb[3], Numb[4]);

        printf("Next number: ");
        scanf("%d", &Other);

        printf("\n[6] - Quit\n\nNext trade: ");
        scanf("%d", &answer);
    }

    return 0;
}
