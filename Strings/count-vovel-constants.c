#include <stdio.h>

int main() {
    char str[100];
    int i, count = 0,constants=0;
    printf("Enter a string: ");
    gets(str);   // For simple learning purpose

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
            str[i] == 'o' || str[i] == 'u' ||
            str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
            str[i] == 'O' || str[i] == 'U') {
            count++;
        }else{
            if(str[i] != ' '){
                constants++;
            }
            
        }
    }

    printf("Number of vowels = %d and contants are = %d", count,constants);

    return 0;
}
