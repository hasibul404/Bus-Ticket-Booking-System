#include <stdio.h>
#include <string.h>

#define max_user 10

// function prototype
void Bus_D();
void reg_user();
int loginUser();
void select_route();
void Dha_to_Ch();
void Ch_to_Dha();
void Display();

void Bus_D() {
    printf("         _________________________________________\n");
    printf("    //==|---|-----|-----|-----|-----|-----|-----||\n");
    printf("       |    |     |     |     |     |     |     ||\n");
    printf("      |_____|=====|=====|=====|=====|=====|=====||\n");
    printf("     /        _--_                    _--_      ||\n");
    printf("     |_______--  --__________________--  --_____//\n");
    printf("             -  _ -                  - _  -  \n");
    printf("\n");
    printf("  _____             _______  \n");
    printf(" / ____| |||   ||| |_______| |||        |||         ||||||||| ||    ||  ||||||\\  ||||||\\  ||||||||| ||||||||| |||||||||    \n");
    printf("| |      |||   |||    | |    |||        |||         |||        ||  ||   |||   || |||   || |||       ||        ||             \n");
    printf("| |      |||||||||    | |    |||        |||         ||||||       ||     ||||||// ||||||// ||||||    ||||||||| |||||||||         \n");
    printf("| |____  |||   |||  __| |__  |||_____   |||_____    |||         || ||   |||      |||  \\   |||              ||        ||            \n");
    printf(" \\____|  |||   ||| |_______| |||||||||  |||||||||   ||||||||| ||     || |||      |||   \\  ||||||||| ||||||||| |||||||||           \n");
    printf("\n");
}

char log_in[15] = "";
int count_U = 0;
char phone[max_user][15];
char password[max_user][15];


void reg_user() {
    if (count_U >= max_user) {
        printf("Seat limited!\n");
        return;
    }

    printf("Enter phone number: ");
    scanf("%s", phone[count_U]);
    printf("Enter password: ");
    scanf("%s", password[count_U]);

    count_U++;
    printf("Registration Successful!\n");
    printf("Please Login\n");
}

int loginUser() {
    char input_phone[15], input_password[15];

    printf("Enter phone number: ");
    scanf("%s", input_phone);
    printf("Enter password: ");
    scanf("%s", input_password);

    for (int i = 0; i < count_U; i++) {
        if (strcmp(phone[i], input_phone) == 0 && strcmp(password[i], input_password) == 0) {
            strcpy(log_in, input_phone);
            printf("Login Successful!%s\n", log_in);
            for (int i = 0; i < 15; i++) {
                log_in[i] = input_phone[i];
                if (input_phone[i] == '\0') {  
                break;
                }
            }
            return 1;
        }
    }

    printf("Invalid login credentials!\n");
    return 0;
}

void select_route(){
    int c;
    printf("Choose route:\n");
    printf("1.Dhaka to Chittagong\n");
    printf("2.Chittagong to Dhaka\n");
    printf("Enter your choice: ");
    scanf("%d", &c);

    if (c == 1) {
        Dha_to_Ch();
    } else if (c == 2) {
        Ch_to_Dha();
    }
    else if(c==3){
        return ;
    }
    else {
        printf("Invalid .\n");
        printf("please select 1,2 or 3\n");
    }

}
void Dha_to_Ch (){
    char *D_ch[5] = {"8AM","7AM","11AM","7PM","9PM"}  ; 

    printf("Available Bus:\n");
    for(int i=0;i<5;i++){
        printf("%d Bus: %s\n",i+1,D_ch[i]);
    }


}
void Ch_to_Dha(){
    char *ch_D[5] = {"8AM","10AM","3PM","9PM","11PM"} ;  
    printf("Available Bus:\n");
    for(int i=0;i<5;i++){
    printf("%d Bus: %s\n",i+1,ch_D[i]);
    }


}


void Display() {
    int c;
    while (1) {
        if (strlen(log_in) == 0) {
        printf("Choose an option:\n");
        printf("1.Login\n");
        printf("2.Register\n");
        printf("6.Exit\n");
        scanf("%d", &c);

        switch (c) {
            case 1:
                if (loginUser()){
                continue;
                }
                break;
            case 2:
                reg_user();
                if (loginUser()){
                continue;
                }
                break;
            case 6:
                printf("Exiting...\n");
                return;
            default:
                printf("Invalid option! Please try again.\n");
        }

    }
        else {
             printf("Choose option:\n");
             printf("3.select route\n");
             printf("4.Exit\n");
             scanf("%d",&c);
             switch(c){
                    case 3: select_route();
                            break;
                    case 4: printf("Exit\n");
                           return ;
                    default :
                        printf("invalid option!");


                    //case 5 : cancelReservation()
                    return ;
             }
        }
    }
}

int main() {
    Bus_D();
    Display();
    return 0;
}




