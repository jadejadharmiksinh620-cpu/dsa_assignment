#include<iostream.h>
#include<conio.h>

struct node
{
    int data;
    node *left, *right;
};

node *root = NULL;

void insert()
{
    node *temp, *p;
    int x;

    cout<<"Enter value: ";
    cin>>x;

    temp=new node;
    temp->data=x;
    temp->left=temp->right=NULL;

    if(root==NULL)
    {
        root=temp;
        return;
    }

    p=root;

    while(1)
    {
        if(x<p->data)
        {
            if(p->left==NULL)
            {
                p->left=temp;
                break;
            }
            p=p->left;
        }
        else
        {
            if(p->right==NULL)
            {
                p->right=temp;
                break;
            }
            p=p->right;
        }
    }
}

void display()
{
    node *p;
    node *stack[100];
    int top=-1;

    p=root;

    if(root==NULL)
    {
        cout<<"Tree is empty";
        return;
    }

    while(p!=NULL || top!=-1)
    {
        while(p!=NULL)
        {
            stack[++top]=p;
            p=p->left;
        }

        p=stack[top--];
        cout<<p->data<<" ";
        p=p->right;
    }
}

void del()
{
    node *p, *parent, *temp, *q;
    int x;

    cout<<"Enter value to delete: ";
    cin>>x;

    p=root;
    parent=NULL;

    while(p!=NULL && p->data!=x)
    {
        parent=p;

        if(x<p->data)
            p=p->left;
        else
            p=p->right;
    }

    if(p==NULL)
    {
        cout<<"Node not found";
        return;
    }

    if(p->left!=NULL && p->right!=NULL)
    {
        temp=p->right;
        q=p;

        while(temp->left!=NULL)
        {
            q=temp;
            temp=temp->left;
        }

        p->data=temp->data;

        if(q==p)
            q->right=temp->right;
        else
            q->left=temp->right;

        delete temp;
    }
    else
    {
        if(p->left!=NULL)
            temp=p->left;
        else
            temp=p->right;

        if(parent==NULL)
            root=temp;
        else if(parent->left==p)
            parent->left=temp;
        else
            parent->right=temp;

        delete p;
    }

    cout<<"Node deleted";
}

void main()
{
    int ch;
    clrscr();

    do
    {
        cout<<"\n\n1. Insert";
        cout<<"\n2. Iterative Display";
        cout<<"\n3. Delete";
        cout<<"\n4. Exit";
        cout<<"\nEnter choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                insert();
                break;

            case 2:
                display();
                break;

            case 3:
                del();
                break;

            case 4:
                cout<<"Exit";
                break;

            default:
                cout<<"Invalid choice";
        }
    }
    while(ch!=4);

    getch();
}
