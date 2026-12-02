#include<stdio.h>
#include<stdlib.h>
int stack[10];
int top=-1;
int adj[10][10];
int visited[10]={0,0,0,0,0,0,0,0,0,0};

void push(int data)
{
	if(top==9)
	{
		printf("stack full");
	}
	else
	{
		top++;
		stack[top]=data;
	}
}
int pop()
{
	int p;
	if(top==-1)
	{
	 	return(0);
	}
	else
	{
		p=stack[top];
		top--;
		return(p);
	}
}
void dfs(int s,int v)
{
	int p,i;
	push(s);
	visited[s]=1;
	p=pop();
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
				push(i);
				visited[i]=1;
			}
		}
		p=pop();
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
	dfs(s,v);
}
		
					
		
