#include <stdio.h>
int main()
{
	int N,i;
	scanf("%d",&N);
		for ( i=0;i<N;i++)
		{
			int H,T,X;
			scanf("%d %d %d",&H,&T,&X);
			int height=0,day;
				for (day=1;;day++){
					height+= T;
						if (height>= H){
							printf("succes on day %d\n",day);
							break;
						}	
					height -= X; 
           				 if (height <= 0) {    
               				 printf("fail on day %d\n", day+1);
                			break;
                		}
						
				}
				
		}
	return 0;
}
