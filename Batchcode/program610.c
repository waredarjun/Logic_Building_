#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
    int fd = 0; //file disreptor

    fd = creat("Marvellous.txt",0777);

    if(fd == -1)
    {
        printf("Unable to crete file");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File get successfully create with fd: %d\n",fd);
    }

    return EXIT_SUCCESS;
}