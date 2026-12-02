#include<stdio.h>
#define INF 999
void main()
{
	int i,j,n,adj[10][10],tot=0,edge=0;
	int visited[10]={0,0,0,0,0,0,0,0,0,0};
	printf("enter no. of vertices :");
	scanf("%d",&n);
	printf("enter adjacency matrix\n");
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
		{
			scanf("%d",&adj[i][j]);
			if(adj[i][j]==0)
				adj[i][j]=INF;
		}
	}
	visited[1]=1;
	printf("The edges of spanning tree are\n");
	while(edge<n-1)
	{
		int min=INF;
		int a=0,b=0;
		for(i=1;i<=n;i++)
		{
			if(visited[i]==1)
			{
				for(j=1;j<=n;j++)
				{
					if((adj[i][j]!=INF)&&(visited[j]==0))
					{
					if(adj[i][j]<min)
					{
						min=adj[i][j];
						a=i;
						b=j;
					}
				}
			}
		}
	}
	printf("Edge %d -> %d cost = %d\n",a,b,min);
	edge++;
	visited[b]=1;
	tot=tot+min;
}
printf("total cost=%d\n",tot);
}
			
			
