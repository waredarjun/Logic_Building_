/*Singly Linear Linked list*/
#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} NODE, *PNODE, **PPNODE;


// Insert at First 
void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    
    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)  // If LL is empty
    {
       *first  = newn;
    }
    else    // if LL contains atleast 1 node
    {
        newn->next = *first;
        *first = newn;
    }
}

// Insert at Last 
void InsertLast(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    PNODE temp = *first;

    newn = (PNODE)malloc(sizeof(NODE));
    
    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)  // If LL is empty
    {
       *first  = newn;
    }
    else    // if LL contains atleast 1 node
    {
        temp = *first;
        
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp ->next = newn;
    }
}

// Delete First node
void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                      // if LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)         // if LL contains one node
    {
        free(*first);
        *first = NULL;
    }
    else                                    // if LL contains more than one node
    {
        temp = *first;

        *first = (*first) -> next;
        free(temp);
    }
}

// Delete Last node
void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                      // if LL is empty
    {
        return;
    }
    else if((*first)->next == NULL)         // if LL contains one node
    {
        free(*first);
        *first = NULL;
    }
    else                                    // if LL contains more than one node
    {
        temp = *first;

        while (temp->next->next != NULL)
        {
            temp = temp-> next;
        }

        free(temp->next);
        temp->next = NULL;
    }
}

// Display nodes of Linked List
void Display(PNODE first)
{
    printf("Elements of the Linked List Are : \n");
    while (first != NULL)
    {
        printf(" | %d | -> ", first->data);
        first = first->next;
    }

    printf("NULL\n");
}

// Show number of nodes in Linked List
int Count(PNODE first)
{
    int iCount = 0;

    while (first != NULL)
    {
        iCount++;
        first = first->next;
    }

    return iCount;
}

// Insert at given position
void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    int iSize = 0;
    int i = 0;

    PNODE temp = NULL;
    PNODE newn = NULL;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize+1))
    {
        printf("Invalid Position\n");
        return;
    }

    if(iPos == 1){
        InsertFirst(first, iNo);
    }
    else if (iPos == iSize +1){
        InsertLast(first, iNo);
    }
    else
    {
        temp = *first;
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = iNo;
        newn->next = NULL;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
    }
}


// Delete at given position
void DeleteAtPos(PPNODE first, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int iSize = 0, i = 0;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("Invalid Position\n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next; // OR temp->next = target->next;
        free(target);
    }
}



int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    InsertAtPos(&head, 105, 5);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    DeleteAtPos(&head, 5);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    return EXIT_SUCCESS;
}