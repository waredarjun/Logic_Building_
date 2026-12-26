#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    int fd = 0;
    char Arr[] = "Jay Ganesh...";

    fd = open("LB.txt",O_RDWR | O_APPEND);
    
    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n",fd);

        write(fd,Arr,strlen(Arr));

        close(fd);
    }

    return EXIT_SUCCESS;
}