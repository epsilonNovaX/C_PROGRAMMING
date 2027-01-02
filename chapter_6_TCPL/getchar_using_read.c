#include<stdio.h>
#include<unistd.h> // SUPPLIES read() function and STDIN_FILENO
int getchar();
int main()
{
    char bytes;
    bytes=getchar();
    write(STDOUT_FILENO,&bytes,1);
    printf("\n");
}
int getchar()
{
    char c;
    return (read(STDIN_FILENO,&c,1)==1)?(unsigned char)c:EOF;
}