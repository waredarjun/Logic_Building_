#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
    int fd = 0; //file discreptor

    fd = creat("Marvellous.txt",0777);

    return EXIT_SUCCESS;
}