#include<iostream.h>
#include<conio.h>

struct node
{
    int data;
    int row, col;
    node *right, *down;
};

node *rhead[10], *chead[10];

int m, n;

void create()
{
    int i, j, x;
    node *temp, *p;

    cout<<"Enter rows and columns: ";
    cin>>m>>n;

    for(i=0;i<m;i++)
        rhead[i]=NULL;

    for(j=0;j<n;j++)
        chead[j]=NULL;

    cout<<"Enter matrix elements:\n";

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            cin>>x;

            if(x!=0)
            {
                temp=new node;
                temp->data=x;
                temp->row=i;
                temp->col=j;
                temp->right=NULL;
                temp->down=NULL;

                if(rhead[i]==NULL)
                    rhead[i]=temp;
                else
                {
                    p=rhead[i];
                    while(p->right!=NULL)
                        p=p->right;
                    p->right=temp;
                }

                if(chead[j]==NULL)
                    chead[j]=temp;
                else
                {
                    p=chead[j];
                    while(p->down!=NULL)
                        p=p->down;
                    p->down=temp;
                }
            }
        }
    }

    cout<<"Matrix created";
}

void display()
{
    node *p;
    int i,j;

    cout<<"\nMatrix:\n";

    for(i=0;i<m;i++)
    {
        p=rhead[i];

        for(j=0;j<n;j++)
        {
            if(p!=NULL && p->col==j)
            {
                cout<<p->data<<" ";
                p=p->right;
            }
            else
                cout<<"0 ";
        }

        cout<<"\n";
    }
}

void main()
{
    int ch;
    clrscr();

    do
    {
        cout<<"\n\n1. Create";
        cout<<"\n2. Display";
        cout<<"\n3. Exit";
        cout<<"\nEnter choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                create();
                break;

            case 2:
                display();
                break;

            case 3:
                cout<<"Exit";
                break;

            default:
                cout<<"Invalid choice";
        }
    }
    while(ch!=3);

    getch();
}
