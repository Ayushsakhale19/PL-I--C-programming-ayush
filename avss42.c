/* Program (42) -> Write a program to count the number of the lines in the text file.
solution : File Handling
*/

#include<stdio.h>
int main()
{
FILE *fp;
char ch;
int count=0;

fp=fopen("student.txt","r");

if(fp==NULL)
{
    printf("unable to open file");
    return 1;
}
while((ch=fgetc(fp))!=EOF)
{
    if(ch=='\n')
    {
        count++;
    }

}
fclose(fp);
printf("Total number of lines: %d", count);

return 0;
}


