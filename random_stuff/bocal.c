#include<stdio.h>

char **change(char **str){
    // code here
    int i = 0;
    while ((*str)[i])
    {
        (*str)[i] = '0';
        i++;
    }
    return str;
}

int main(void){
    char str[] = "1234567890";
    char *ptr = str;

    change(&ptr);
    printf("%s",str); //000000000
}