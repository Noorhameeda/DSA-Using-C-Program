 #include<stdio.h>
void merge(int a[],int left,int mid,int right)
{
	int temp[right-left+1];
	int i,j,k=0;
	i=left;
	j=mid+1;
	while(i<=mid&&j<=right)
	{
		if(a[i]<=a[j])
		{
			temp[k]=a[i];
			i++;
		}
		else
		{
			temp[k]=a[j];
			j++;
		}
		k++;
	}
	while(i<=mid) //copying remaining elements of leftsub array
	{
		temp[k]=a[i];
		i++;
		k++;
	}
	while(j<=right) // copying remaining elements of right sub array
	{
		temp[k]=a[j];
		j++;
		k++;
	}
	for(i=left,k=0;i<=right;i++,k++)//copying temporary to original array
	{
		a[i]=temp[k];
	}
}// end of merge
void mergesort(int a[],int left, int right)
{
	int mid;
	if(left<right)
	{
		mid=(left+right)/2;
		mergesort(a,left,mid); //left
		mergesort(a,mid+1,right); //right
		merge(a,left,mid,right);
	}
}
int main()
{
	int arr[25],n,i;
	printf("Enter n value\n");
	scanf("%d",&n);
	printf("Enter %d values\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	mergesort(arr,0,n-1);
	printf("Sorted Array is:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\n",arr[i]);
	}
	return 0;
}
