#include <stdio.h>

int mostLeft(int N)
{
	int i=1;
	while(i<=N)
	{
		i = 2*i;
	}
	i = i/2;
	return i;
}

int mostRight(int N)
{
	int i=1;
	while(i<=N)
	{
		i = 2*i + 1;
	}
	i = (i-1)/2;
	return i;
}

int jumlah(int *arr,int ke)
{
	int total;
	if(ke==1) return arr[1];
	else if(ke%2==0) return arr[ke] + jumlah(arr, ke/2);
	else return arr[ke] + jumlah(arr, (ke-1)/2);
}

int main()
{
	int T,i;
	scanf("%d", &T);
	for(i=0;i<T;i++)
	{
		int N,j;
		scanf("%d", &N);
		int size = N+1;
		int arr[size];
		for(j=1;j<size;j++)
			scanf("%d", &arr[j]);
			
		int palingKiri = arr[mostLeft(N)];
		int palingKanan = arr[mostRight(N)];
		
		printf("Case #%d:\n", i+1);
		if(mostRight(N) == size-1)
		{
			for(j=mostLeft(N);j<size;j++)
				printf("%d\n", jumlah(arr,j));
		}
		else if(mostRight(N) != size-1)
		{
			for(j=mostLeft(N);j<size;j++)
				printf("%d\n", jumlah(arr,j));
			if(N%2==0)
			{
				for(j=(N/2)+1;j<=mostRight(N);j++)
					printf("%d\n", jumlah(arr,j));
			}
			else if(N%2==1)
			{
				for(j=((N-1)/2)+1;j<=mostRight(N);j++)
					printf("%d\n",jumlah(arr,j));
			}
		}
	}
	
	return 0;
}
