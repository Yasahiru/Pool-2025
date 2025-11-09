#include <unistd.h>
#include <stdio.h>
void ft_putchar(int fd,char c){
    write(fd,&c,1);
}

void ft_put_str(int fd,char*str){
    int i = 0;
    while (str[i]){
        ft_putchar(fd,str[i]);
        i++;
    }
}

void ft_swap(int*a,char*b){
    if (*b >= '0' && *b <= '9'){
        // printf("a: %d\n",*a);
        int temp = *a;
        *a = (int)*b - 48;
        *b = (char)temp + 48;
        // ft_put_str(1,"done succesfully \n");
        // printf("a: %d",*a);
    }
    else{
        ft_put_str(2,"enter a valid caracter: 0 - 9 \n");
    }
}

int main(){
    int a = 9;
    char c = '4';
    ft_swap(&a,&c);
    printf("a: %d\n",a);
    printf("c: %c\n",c);
}