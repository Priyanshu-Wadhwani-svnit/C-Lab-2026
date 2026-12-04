#include <stdio.h>
#include <stdlib.h>

int main (){
	
	FILE *fp;
	int ch;
	fp = fopen("Q_99_file.txt","r");
	int count =0;
	if (fp != NULL)
{		
printf("File opened successfully!!\n\nIT READS:\n\n");
while ((ch = fgetc(fp))!=EOF){
		printf ("%c",ch);
		if (ch == 'a'||ch=='e'||ch=='i'||ch == 'o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch == 'O'||ch == 'U'){
			count ++;
		}
	}

	printf("\n\nThe total number of vowels is ---> %d",count);
	fclose(fp);
}
else{
printf("Error!!");}

	return 0;
}
