#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stddef.h> 

int main() {
    char name[100];
    int letters = 0;
    int digits = 0;
    int others = 0;
    printf("Nhap chuoi: ");
    fgets(name, 100, stdin);

    name[strcspn(name, "\n")] = '\0'; 

    for (int i = 0; name[i] != '\0'; i++) {
        char ch = name[i];
        
        if (isalpha(ch)) {
            letters++;
        } 
        else if (isdigit(ch)) {
            digits++;
        } 
        else {
            others++;
        }
    }
    printf("\nSo ky tu la chu cai: %d\n", letters);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", others);
    
    return 0;
}
