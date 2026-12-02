#include<stdio.h>
#include<stdlib.h>
int queue[10];
int front=-1;
int rear=-1;
int adj[10][10];
int visited[10]={0,0,0,0,0,0,0,0,0,0};

void insert(int data)
{
	if(rear==9)
	{
		printf("queue full");
	}
	else
	{
		rear++;
		queue[rear]=data;
		if(front==-1)
		{
			front++;
		}
	}
}
int delete()
{
	int p;
	if(front==-1)
	{
	 	return(0);
	}
	else
	{
		p=queue[front];
		front++;
		return(p);
	}
}
void bfs(int s,int v)
{
	int p,i;
	insert(s);
	visited[s]=1;
	p=delete();
	if(p!=0)
	{
		printf("%d",p);
	}
	while(p!=0)
	{
		for(i=1;i<=v;i++)
		{ 
			if((adj[p][i]==1) && (visited[i]==0))
			{ 
				insert(i);
				visited[i]=1;
			}
		}
		p=delete();
		if(p!=0)
		{
			printf("%d",p);
		}
	}
}
int main()
{ 
	int i,j,v,s;
	printf("enter no of vertices");
	scanf("%d",&v);
	printf("enter adjacent matrix");
	for(i=1;i<=v;i++)
	{
		for(j=1;j<=v;j++)
		{
			scanf("%d",&adj[i][j]);
		}
	}
	printf("enter starting vertix");
	scanf("%d",&s);
	bfs(s,v);
}
		
					
						
				  
			
