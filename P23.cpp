#include<iostream.h>
#include<conio.h>

struct node
{
    int vertex;
    node *next;
};

node *adj[20];
int n, visited[20];

void create()
{
    int i, edges, u, v;
    node *temp;

    cout<<"Enter number of vertices: ";
    cin>>n;

    for(i=0; i<n; i++)
        adj[i]=NULL;

    cout<<"Enter number of edges: ";
    cin>>edges;

    for(i=0; i<edges; i++)
    {
        cout<<"Enter edge (u v): ";
        cin>>u>>v;

        temp=new node;
        temp->vertex=v;
        temp->next=adj[u];
        adj[u]=temp;

        temp=new node;
        temp->vertex=u;
        temp->next=adj[v];
        adj[v]=temp;
    }
}

void bfs(int start)
{
    int queue[20], front=0, rear=0, i;
    node *temp;

    for(i=0; i<n; i++)
        visited[i]=0;

    queue[rear++]=start;
    visited[start]=1;

    cout<<"BFS: ";

    while(front<rear)
    {
        start=queue[front++];
        cout<<start<<" ";

        temp=adj[start];

        while(temp!=NULL)
        {
            if(visited[temp->vertex]==0)
            {
                queue[rear++]=temp->vertex;
                visited[temp->vertex]=1;
            }

            temp=temp->next;
        }
    }
}

void dfs(int start)
{
    node *temp;

    visited[start]=1;
    cout<<start<<" ";

    temp=adj[start];

    while(temp!=NULL)
    {
        if(visited[temp->vertex]==0)
            dfs(temp->vertex);

        temp=temp->next;
    }
}

void main()
{
    int ch, start, i;

    clrscr();

    do
    {
        cout<<"\n1. Create";
        cout<<"\n2. BFS";
        cout<<"\n3. DFS";
        cout<<"\n4. Exit";
        cout<<"\nEnter choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                create();
                break;

            case 2:
                cout<<"Enter starting vertex: ";
                cin>>start;
                bfs(start);
                break;

            case 3:
                for(i=0; i<n; i++)
                    visited[i]=0;

                cout<<"Enter starting vertex: ";
                cin>>start;

                cout<<"DFS: ";
                dfs(start);
                break;

            case 4:
                break;

            default:
                cout<<"Invalid choice";
        }
    }
    while(ch!=4);

    getch();
}
