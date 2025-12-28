#include<stdio.h>

void three(){
    int var = 3;
    char long_text[] = "A very long text ........................ from function3";
    char hello[] = "Hello World";
    printf("i am %d\n",var);
    puts(long_text);

}

void two(){
    int var = 2;
    int var2 = 4;
    int var3 = 3;
    printf("i am %d\n",var);
    printf("sum of var2 and var3 is %d\n", (var2+var3));
    three();

}

void one(){
    int var = 1;
    printf("i am %d\n",var);
    two();
}

int main(){
    int local_var = 1337;
    one();

}

