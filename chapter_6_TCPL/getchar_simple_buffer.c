#include<stdio.h>
#include<unistd.h> // SUPPLIES read() function and STDIN_FILENO
int getchar();
int main()
{
    char bytes;
    while((bytes=getchar())!=EOF && bytes!='\n')
    {
        write(STDOUT_FILENO,&bytes,1);
        printf("\n");
    }
    return 0;
}
int getchar()
{
    static int n=0;
    static char buf[BUFSIZ];
    static char *bufp=buf;
    if(n<=0)
    {
        n=read(STDIN_FILENO,buf,sizeof buf);
        if(n<=0)
        {
            return EOF;
        }
        bufp=buf;
    }
    n--;
    return (unsigned char)*bufp++;
}