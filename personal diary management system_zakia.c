//personal diary management system
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<windows.h>



typedef struct record
{
    int recno;
    char name[20];
    char time[20];
    char place[50];
    char date[50];
    char duration[20];
    char note[500];

    struct record*next;
} record;

record*head;








//Create Data
void addrecord(record*h)
{
    system("cls");
    int y=4;
    printf("\n\n\t\t%c ADD MENU %c",y,y);
    printf("\n\t\t*************\n");
    //printfline();
    int recno;
    char name[20];
    char time[20];
    char place[50];
    char date[50];
    char duration[20];
    char note[500];


    printf("\n\t\ Enter Information :\n\n");
    printf("\tRecord no:");
    scanf("%d",&recno);

    fflush(stdin);
    printf("\n\tEnter name:");
    gets(name);

    printf("\n\tDate(dd/mm/yy):");
    gets(date);

    printf("\n\tTime:");
    gets(time);

    printf("\n\tPlace:");
    gets(place);

    printf("\n\tDuration:");
    gets(duration);

    printf("\n\tNote(100 word):");
    gets(note);


    if(h==NULL)
    {
        head=(record*)malloc(sizeof(record));
        head->recno=recno;
        strcpy(head->name,name);
        strcpy(head->date,date);
        strcpy(head->time,time);
        strcpy(head->place,place);
        strcpy(head->duration,duration);
        strcpy(head->note,note);

        head->next=NULL;
    }
    else
    {
        while(h->next!=NULL)
        {
            h=h->next;
        }

        h->next=(record*)malloc(sizeof(record));
        h->next->recno=recno;
        strcpy(h->next->name,name);
        strcpy(h->next->date,date);
        strcpy(h->next->time,time);
        strcpy(h->next->place,place);
        strcpy(h->next->duration,duration);
        strcpy(h->next->note,note);

        h->next->next=NULL;

    }
}







// View Data with sorting

void viewdata(record*h)
{
    system("cls");

    int y=4;
    printf("\n\n\t\t\t\t\t\t\%c VIEW MENU %c",y,y);
    printf("\n\t\t\t\t\t\t\*************\n\n\n\n");
    printf("%-12s%-20s%-20s%-17s%-15s%-15s%-25s\n","Record","NAME","Date","Time","Place","Duration","Note");
    printfline();
    while(h!=NULL)
    {
        printf("%-12d%-20s%-20s%-17s%-15s%-15s%-25s%\n",h->recno,h->name,h->date,h->time,h->place,h->duration,h->note);

        h=h->next;
    }
}






void addfirst(record*h)
{

    int recno;
    char name[20];
    char time[20];
    char place[50];
    char date[10];
    char duration[10];
    char note[500];


    printf("\n\n\t\t Enter Information\n\n\n ");
    printf("\tRecord no:");
    scanf("%d",&recno);

    fflush(stdin);
    printf("\n\t Enter name: ");
    gets(name);

    printf("\n\t Date(dd/mm/yy): ");
    gets(date);

    printf("\n\t Time: ");
    gets(time);

    printf("\n\t Place: ");
    gets(place);

    printf("\n\t Duration: ");
    gets(duration);

    printf("\n\t Note: ");
    gets(note);


    record*temp=(record*)malloc(sizeof(record));
    temp->recno=recno;
    strcpy(temp->name,name);
    strcpy(temp->time,time);

    strcpy(temp->date,date);
    strcpy(temp->time,time);
    strcpy(temp->place,place);
    strcpy(temp->duration,duration);
    strcpy(temp->note,note);
    temp->next=h;
    head=temp;


}










//3.insert at any position
void addmidle(record*h)
{
    system("cls");
    printf("\n\n\t\t\t\t\t\t INSERT MENU \n");
    printf("\n\t\t\t\t\t\t\*************\n\n\n\n");
    int pos,n=count(h),i;
    printf("\n\n\t\t Enter position: ");
    scanf("%d",&pos);
    if(pos==1)
    {
        addfirst(h);
    }
    else if (pos==n+1)
    {
        addrecord(h);
    }
    else if(pos>n)
    {
        printf("Index out of bounds");
    }
    else if(pos>0)
    {
        int recno;
        char name[20];
        char time[20];
        printf("\n\n\t\t Enter record no=");
        scanf("%d",&recno);
        fflush(stdin);
        printf("\n\n\t\t Enter name:");
        gets(name);
        printf("\n\n\t\t Time:");
        gets(time);

        for(i=1; i<pos-1; i++)
        {
            h=h->next;
        }
        record*temp=(record*)malloc(sizeof(record));
        temp->recno=recno;
        strcpy(temp->name,name);
        strcpy(temp->time,time);
        temp->next=h->next;
        h->next=temp;
    }
}









//Delete
void deletedinfo(struct record *h)
{
    system("cls");

    printf("\n\n\t\t\t\t\t\t |Delete information|");
    printf("\n\t\t\t\t\t\t***********************\n");
    int n=count(h);
    int pos=0;

    char personName[30];
    int found=0,value;
    fflush(stdin);
    printf("\n\n\t\tEnter Date for delete: ");
    gets(personName);

    printf("\n%-12s%-20s%-20s%-17s%-15s%-15s%-25s\n",
           "Record",
           "NAME",
           "Date",
           "Time",
           "Place",
           "Duration",
           "Note"
          );
    printfline();
    while(h!=NULL && found==0)
    {
        value=strcmp(personName,h->date);
        if(value==0)
        {
            pos++;
            printf("%-12d%-20s%-20s%-17s%-15s%-15s%-25s\n",
                   h->recno,
                   h->name,
                   h->date,
                   h->time,
                   h->place,
                   h->duration,
                   h->note
                  );


            char choise;
            printf("\n\n Do you want to delete this person information(y/n):");
            scanf(" %c",&choise);


            if(choise=='y')
            {
                found=1;
                if(pos==1)
                {
                    removefirst();
                    break;
                }
                if(pos==n)
                {
                    removelast();
                }
                if(pos>1 && pos<n)
                {
                    removiemidle(pos);
                }


            }
            else
            {
                system("cls");
                printf("\n\n\t\t\t\t\t|Delete information|\n");
                printfline();
                struct record *ptr=h->next;
                pos++;

                char number[15];
                int value2;
                fflush(stdin);
                printf("\n\t\tEnter date:");
                gets(number);
                printfline();
                printf("%-12d%-20s%-20s%-17s%-15s%-15s%-25s\n",
                       "Record",
                       "NAME",
                       "date",
                       "time",
                       "place",
                       "Duration",
                       "note"
                      );
                printfline();

                while(ptr!=NULL && found !=2)
                {

                    value2=strcmp(number,ptr->time);

                    if(value2==0)
                    {


                        printf(
                            "%-12d%-20s%-20s%-17s%-15s%-15s%-25s\n",
                            h->recno,
                            h->name,
                            h->date,
                            h->time,
                            h->place,
                            h->duration,
                            h->note
                        );


                        if(pos==1)
                        {
                            removefirst();
                        }
                        if(pos==n)
                        {
                            removelast();
                        }
                        if(pos>1 && pos<n)
                        {
                            removiemidle(pos);
                        }

                        found=2;


                    }
                    ptr=ptr->next;
                    pos++;

                }
                break;

            }
        }
        h=h->next;
        pos++;
    }

    if(!found)
    {
        printf("\t\t\t\t\t 404 not found!\n\n");
    }
    else
    {

        printf("\n\t\t\t\t\t Deleted Successfully\n\n");
    }

}






//Delete First
void removefirst()
{
    if(head==NULL)
    {
        printf("nothing");
    }
    else
    {
        struct record *ptr=head;
        head=head->next;
        free(ptr);
    }

}






//Delete interior

void removiemidle(int index)
{
    int i;
    struct record *p=head;
    struct record *q=head->next;

    for(i=1; i<index-1; i++)
    {
        p=p->next;
        q=q->next;
    }
    p->next=q->next;
    free(q);

}






//Delete Last

void removelast()
{
    if(head==NULL)
    {
        printf("Empty");

    }
    if(head->next==NULL)
    {
        struct node *ptr=head;
        head=NULL;
        free(ptr);
    }
    else
    {
        struct record *p=head;
        struct record *q=head->next;

        while(q->next!=NULL)
        {
            p=p->next;
            q=q->next;
        }
        p->next=NULL;
        free(q);
    }

}









//Search
void searchinfo(record*h)
{
    system("cls");
    printf("\n\n\t\t\t\t\t\t Searching information ");
    printf("\n\t\t\t\t\t\t\*************************\n\n");
    char date[10];
    int found=0,value;
    fflush(stdin);
    printf("\n\n\t\tsearch information with date:");
    gets(date);

    printf("\n%-8s%-20s%-20s%-17s%-15s%-15s%-20s\n",
           "record",
           " NAME",
           "date",
           "time ",
           "place",
           "Duration",
           "note"
          );
    printfline();
    while(h!=NULL)
    {
        value=strcmp(date,h->date);
        if(value==0)
        {
            found=1;
            printf("\n%-8d%-20s%-20s%-17s%-15s%-15s%-20s\n",h->recno,h->name,h->date,h->time,h->place,h->duration,h->note);
        }
        h=h->next;
    }
    if(!found)
    {
        printf("\n\t\t\t\t404 not found!\n");
    }

}










//Sorting
struct record  *sortingData(struct record *head)
{
    struct record *end,*r,*p,*q,*temp;
    if(head==NULL)
    {
        viewdata(head);
    }
    else
    {
        for(end=NULL; end!=head->next; end=p)
        {
            for(r=p=head; p->next!=end; r=p,p=p->next)
            {
                q=p->next;
                if(p->recno > q->recno)
                {
                    p->next=q->next;
                    q->next=p;
                    if(p!=head)
                    {
                        r->next=q;
                    }
                    else
                    {
                        head=q;
                    }
                    temp=p;
                    p=q;
                    q=temp;
                }
            }
        }
    }
    return head;
}







void printfline()
{
    int i;
    for(i=0; i<120; i++)
    {
        printf("*");
    }
    printf("\n");
}








int count(record*h)
{
    int cnt=0;
    while(h!=NULL)
    {
        h=h->next;
        cnt++;
    }
    return cnt;
}



//Main Function
int main()
{
    char user[10];
    char pass[10];

    printf("\n\n\n\n\t\tUser Name:");
    gets(user);
    printf("\n\n\t\tPassword:");
    gets(pass);

    int check1,check2,x=3;
    check1=strcmp(user,"zakia");
    check2=strcmp(pass,"1234");
    if(check1==0 && check2==0)
    {


        system("cls");

        printf("\n\n\n\n\n\n\t\t\t\t\t\t\t %c WEL",x);
        sleep(1);
        printf(" COME %c",x);
        sleep(1);


        int ch,cnt,z=1;
main:
        do
        {
            system("cls");
            //cnt=count(head);
            int x=3,y=4;
            printf("\n\n\t***********************************");

            printf("\n\t\t%c  PERSONAL DIARY  %c ",x,x);

            printf("\n\t***********************************\n");



            printf("\n\n\t\t%c MAIN MENU %c",y,y);

            printf("\n\n\n\tADD RECORD\t\t\t[1]");

            printf("\n\tVIEW RECORD\t\t\t[2]");

            printf("\n\tInsert Record at any position\t[3]");

            printf("\n\tsearch information.\t\t[4]");

            printf("\n\tDelete  information.\t\t[5]");

            printf("\n\tEXIT\t\t\t\t[6]");

            printf("\n\n\n\tENTER YOUR CHOICE : \t");

            scanf("%d",&ch);

            switch(ch)
            {
            case 1:
                addrecord(head);
                system("pause");
                break;

            case 2:
                head=sortingData(head);
                viewdata(head);
                system("pause");
                break;
            case 3:
                addmidle(head);
                system("pause");
                break;
            case 4:
                searchinfo(head);
                system("pause");
                break;

            case 5:
                deletedinfo(head);
                system("pause");
                break;
            case 6:

                printf("\n\n\t\tTHANK YOU FOR USING THE SOFTWARE %c \n\n ",z);

                getch();
                system("pause");

                exit(0);

            default:

                printf("\nYOU ENTERED WRONG CHOICE..");

                printf("\n\n\n\n PRESS ANY KEY TO TRY AGAIN ");

                getch();
                system("pause");

                break;

            }
            printf("\n\n");

        }
        while(ch!=0);
    }


    else
    {
        int choose;
        printf("\n\n\t\tForget password: ");
        printf("\t 1.Yes");
        printf("\n\t\t\t\t\t 2.No");
        printf("\n\n\n\t\tEnter your choice:");
        scanf("%d",&choose);
        if(choose==1)
        {
            char num[12];
            int check3;
            fflush(stdin);
            system("cls");
            printf("\n\n\t\t\tRecovery System \n");
            printfline();
            printf("\n\t\tEnter your mobile number:");
            gets(num);

            check3=strcmp(num,"01993463922");

            if(check3==0)
            {
                printf("\n\n\t\t Successfully Recovered, Now You can enter.... \n\n\n");
                system("pause");
                goto main;

            }
            else
            {
                printf("\n\n\t\t WRONG ENTER\n\n");
                system("pause");
            }

        }
        else
        {
            printf("\n\n\t\t\t Sorry,you can't accesses in this software. .....\n\n\n");
        }

    }
}
