
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void main()
{
    struct node *head, *newnode, *temp;
    int n, i, choice, pos, value;

    clrscr();

    head = NULL;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=1; i<=n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d",&newnode->data);

        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    printf("\n1. Insert at start");
    printf("\n2. Insert at end");
    printf("\n3. Insert at any position");
  do{
    printf("\nEnter your choice: ");
    scanf("%d",&choice);

    

    switch(choice)
    {
        case 1:
             newnode = (struct node*)malloc(sizeof(struct node));

               printf("\nEnter value to insert: ");
                 scanf("%d",&value);
  
                  newnode->data = value;
                  
                  newnode->next = head;
                  head = newnode;

            break;

        case 2:
                  newnode = (struct node*)malloc(sizeof(struct node));

                   printf("\nEnter value to insert: ");
                   scanf("%d",&value);

                    newnode->data = value;
                    newnode->next = NULL;
                if(head == NULL)
             {
                head = newnode;
             }
             else
             {
                 temp = head;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newnode;
             }

            break;

        case 3:
              newnode = (struct node*)malloc(sizeof(struct node));

            printf("\nEnter value to insert: ");
            scanf("%d",&value);

            newnode->data = value;
            newnode->next = NULL;

            printf("\nEnter position: ");
            scanf("%d",&pos);

            if(pos == 1)
            {
                newnode->next = head;
                head = newnode;
            }
            else
            {
                temp = head;

                for(i=1; i<pos-1 && temp!=NULL; i++)
                {
                    temp = temp->next;
                }

                   if(temp==NULL)
                   {
                   
                   printf("Invalid position");
                   free(newnode);
                   
                  }
                
                    else
                    {
                
                    newnode->next = temp->next;
                    temp->next = newnode;
                   
                    }
            }

            break;

        default:

            printf("\nInvalid choice");
            free(newnode);
    }
    }while(choice<4);

    printf("\n\nLinked List: ");

    temp = head;

    while(temp != NULL)
    {
        printf("%d -> ",temp->data);
        temp = temp->next;
    }

    printf("NULL");

    getch();
}
    