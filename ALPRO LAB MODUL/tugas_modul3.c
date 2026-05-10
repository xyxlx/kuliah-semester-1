#include <stdio.h>
// if

int main() 
{
    int x, y, z;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    if (x >= y && x >= z)
        printf("Angka terbesar = %d\n", x);
    if (y >= x && y >= z)
        printf("Angka terbesar = %d\n", y);
    if (z >= x && z >= y)
        printf("Angka terbesar = %d\n", z);

    return 0;
}
//if else if else
int main()
 {
    int x, y, z;
    printf("masukan 3 angka: ");
    scanf("%d %d %d", &x, &y, &z);

    if (x >= y && x >= z)
        printf("Angka terbesar = %d\n", x);
    else if (y >= x && y >= z)
        printf("Angka terbesar = %d\n", y);
    else
        printf("Angka terbesar = %d\n", z);

    return 0;
}
//nested if

int main() 
{
    int x, y, z;
    printf("masukan 3 angka: ");
    scanf("%d %d %d", &x, &y, &z);

    if (x >= y) 
	{
        if (x >= z)
            printf("Angka terbesar = %d\n", x);
        else
            printf("Angka terbesar = %d\n", z);
    }
	else 
	{
        if (y >= z)
            printf("Angka terbesar = %d\n", y);
        else
            printf("Angka terbesar = %d\n", z);
    }

    return 0;
}
//soal 2
int main (){
	int n;
	printf("masukan angka:")
	scanf("%d\n",n)
	switch ( n ) 
	{
    	case 1:
        	printf("angka pertama \n");
        	break;//(di soal kedua ini errornya di case 1 kurang dimana di case 1 ini hanya kurang break;)
    	case 2:
        	printf("angka kedua\n");
        	break;
    	default:
        	printf("bukan angka pertama atau kedua \n");
        	break;
	}
	return 0;
}
