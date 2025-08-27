// Q1: Create, Write, and Read a File 
// Write a C program to: 
// ● Create a new file named notes.txt. 
// ● Write the following text into the file: 
// "Today's schedule: study, exercise, and rest." 
// ● Close the file after writing. 
// ● Reopen the file in read mode and display its contents on the console. 


// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str[20];
//     printf("enter your file name for create : ");
//     fgets(str,20,stdin);
//     for(int a=0;a<20;a++){
//       if(str[a]=='\n'){
//         str[a]='\0' ;
//       }
//     }
//     FILE *fp=fopen(str,"a+");
//     if(fp!=NULL){
//     printf(" %s file is creating successfully :\n",str);}
//     else{
//         printf("your file not created successfully try again leter..");
//     }
//     printf("type anithing that you want to save in file :  ");
//     char type[100];
//     fgets(type,100,stdin);
//     for(int a=0;a<100;a++){
//       if(type[a]=='\n'){
//         type[a]='\0' ;
//       }
//     }
//     fprintf(fp,"%s",type);
//      char ch=fgetc(fp);
//     rewind(fp);
   
//     while((ch=fgetc(fp))!=EOF){
//         printf("%c",ch);
//     }

//     fclose(fp);
// return 0;
// }


