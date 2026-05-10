 #include <stdio.h>
int main()
{
int arr[3];
int i;
 printf ("masukan 3 angka:");
 for (i=0;i<3;i++)
 	{
 		scanf("%d",&arr[i]);
	}
 	int besar=arr[i];
	for (i=0;i<3;i++)
	{
		if (arr[i]>besar)
		{
		besar=arr[i];
		}
	}
 
 printf("jadi nilai tebesar mu adalah = %d\n",besar);	

 
 return 0;
}
