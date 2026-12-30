#include <stdio.h>
#include <string.h>

int Test(char try[], char UP[][100], char passwor[], char PU[][100]) {

    int Result = 0;

    for(int C = 0; C < 5; C++) {

        if (strcmp(try, UP[C]) == 0 && strcmp(passwor, PU[C]) == 0) {

            Result++;
        }
    }

    return Result;
}
int main () {

    char users[5][100] = {"Mary", "Jonh", "Bob", "Vane", "Robert"};
    char password[5][100] = {"Mary123_", "J_333?", "B_O_B_102", "V_A_1234_NE", "R550!?"};

    char input[100];
    char inp[100];

    printf("\033[1mUsuary: \033[m");
    fgets(input, sizeof(input), stdin);
    printf("\033[1mPassword: \033[m");
    fgets(inp, sizeof(inp), stdin);

    input[strcspn(input, "\n")] = '\0';
    inp[strcspn(inp, "\n")] = '\0';

    int usupass = Test(input, users, inp, password);
    
    if (usupass == 1) {

        printf("\033[1;32mAcess \033[4;32mallowed\033[m");
    }

    else {

        printf("\033[1;31mAcess \033[4;31mdelinied: [Usuary or Password incorrect]\033[m");
    }

    return 0;
}
