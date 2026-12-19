#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node{            //12
    int data;           //4
    struct node *next;  //8
};                      

int main()
{
    struct node obj;
    printf("%lu\n",sizeof(obj));

    return EXIT_SUCCESS;
}