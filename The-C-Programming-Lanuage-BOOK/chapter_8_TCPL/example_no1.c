#include<stdio.h>
#include<unistd.h> // USED STANDARD POSIX HEADER 
void read_write();
int main()
{
    read_write();
    return 0;
}
void read_write()
{
    //printf("In read_write() function !\n");
    int n;
    char buf[BUFSIZ];
    printf("\n******************************");
    while((n=read(0,buf,BUFSIZ))>0)
    {
        write(1,buf,n);
        printf("\n---------------------------");
    }
}