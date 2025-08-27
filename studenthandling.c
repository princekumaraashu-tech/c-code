#include<stdio.h>
#include<string.h>

struct student
{
    char name[20];
    int roll;
    int class;
} s[60];
int main(){
    char file[20];
    printf("enter your file name for apending :");
    
    fgets(file,20,stdin);
    for(int a=0;a<20;a++){if(file[a]=='\n'){file[a]='\0';}}
    FILE *stdfile = fopen(file, "a+");
    if (stdfile == NULL)
    {
        printf("your file not open sucessfully please try agian leter....\n");
        return 1;
    }
int stdnum;
char mode[10];
printf("if you want to read file type (read)\n                       or\n(append) to apend %s file\n",file);

fgets(mode,10,stdin);
for(int a=0;a<10;a++){if(mode[a]=='\n'){mode[a]='\0';}}

if((strcmp(mode,"read"))==0){
    fclose(stdfile);
    stdfile=fopen(file,"r");
char z;
while((z=fgetc(stdfile))!=EOF){
    putchar(z);
}
fclose(stdfile);
}
else if((strcmp(mode,"append"))==0){
   stdfile=fopen(file,"a+"); 
    printf("ready for appending file:\n");
    printf("enter new student quantity:");
    scanf("%d",&stdnum);
    getchar();
    int b=0;

    while(b<stdnum){
char name1[20];

    printf("enter name of new[%d]student: ",b+1);
    getchar();
    fgets(name1,20,stdin);
    for(int a=0;a<20;a++){if(name1[a]=='\n'){name1[a]='\0';}}
    strcpy(s[b].name, name1);
    fprintf(stdfile,"name=%s        ",s[b].name);
  

    printf("enter roll : ");
    scanf("%d",&s[b].roll);
    fprintf(stdfile,"roll=%d        ",s[b].roll);

    printf("enter class :");
    scanf("%d",&s[b].class);
    fprintf(stdfile,"class=%d\n\n\n",s[b].class);
  
    printf("enter next student deatail .\n");
    if(b==(stdnum-1)){
        printf("file updating sucsessfully\n");
    }
    b++;
}

}




return 0;
}


