#include<stdio.h>
#include<unistd.h> // SUPPLIES read() function and STDIN_FILENO
int EOP=-1; // DEFINED AS GLOBAL TO BE USED AS ERROR
int getchar();
int main()
{
    int bytes;
    bytes=getchar();
    printf("character read:(%c)",bytes);
}
int getchar()
{
    char c;
    return (read(STDIN_FILENO,&c,1)==1)?(unsigned char)c:EOP;
}