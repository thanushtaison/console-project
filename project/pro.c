#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define Max 100
typedef struct{
   int regno;
   char name[20];
   char class[5],sec[3];
   int m1,m2,m3,m4,m5;
}Result;
Result students[Max];
int count=0;
int findindex(int regno){
    for(int i=0;i<count;i++){
        if(students[i].regno==regno){
            return i;
        }
    }
    return -1;
}
void addDetails(){
    Result r;
    printf("\n--Enter the Details--");
    printf("\nEnter Reg.no:");
    scanf("%lld",&r.regno);
    if(findindex(r.regno)!=-1){
       printf("\nDuplicate Reg.no!");
       return;
    }
    printf("Enter Name:");
    scanf("%s",r.name);
    printf("Enter Class:");
    scanf("%s",r.class);
    printf("Enter Section:");
    scanf("%s",r.sec);
    printf("Enter Marks:");
    scanf("%d %d %d %d %d",&r.m1,&r.m2,&r.m3,&r.m4,&r.m5);
    if(r.m1<0 || r.m1>100 ||r.m2<0 || r.m2>100 ||r.m3<0 || r.m3>100 ||r.m4<0 || r.m4>100 ||r.m5<0 || r.m5>100){
        printf("\nInvalid Marks!");
        return;
    }
    FILE *fp;
    fp=fopen("D:\\new.txt","w");
    fprintf(fp,"%02d.  Regno:%d  Name:%9s  Class:%2sth   Sec:'%s'    Marks: %d %d %d %d %d\n",count+1,r.regno,r.name,r.class,r.sec,r.m1,r.m2,r.m3,r.m4,r.m5);
    fclose(fp);
    students[count++]=r;
    printf("\nAdded successfully\n");
    
}
void viewstudent(){
    printf("\n--View Selected--\n");
    if(count==0){
        printf("\nNo Records Found!");
        return;
    }
   
    printf("\n==Student Details==");
    for(int i=0;i<count;i++){
       printf("\n---------------------\n");
       printf("Regno  :%d\n",students[i].regno);
       printf("Name   :%s\n",students[i].name);
       printf("Class  :%s th\n",students[i].class);
       printf("Section:'%s'\n",students[i].sec);
       printf("Marks  :%d %d %d %d %d\n",students[i].m1,students[i].m2,students[i].m3,students[i].m4,students[i].m5);
    }
}
void report(int s,int v){
    
    for(int i=s;i<count;i++){
    int t=students[i].m1+students[i].m2+students[i].m3+students[i].m4+students[i].m5;
    int avg=t/5;
    printf("\n--------------------------\n");
    printf("Regno   : %d\n",students[i].regno);
    printf("Name    : %s\n",students[i].name);
    printf("Total   : %d\n",t);
    printf("Average : %d\n",avg);
    printf("Grade   : ");
    if(avg>=90){
        printf("'O Grade'");
    }
    else if(avg>=80){
        printf("'A+ Grade'");
    }
    else if(avg>=70){
        printf("'A Grade'");
    }
    else if(avg>=60){
        printf("'B+ Grade'");
    }
    else if(avg>=50){
        printf("'B Grade'");
    }
    else if(avg>=35){
        printf("'C Grade'");
    }
    else{
        printf("'Fail'");
    }
    printf("\n");
    if(v==-1){
       return;
    }
    
}
}
void studentreport(){
    int c,regno;
    printf("\n1.Report for Specific Student\n2.Report for All Students\n");
    printf("Enter your choice:");
    scanf("%d",&c);
    if(c==1){
        printf("\nEnter Reg.no for Report:");
        scanf("%d",&regno);
        int i=findindex(regno);
        if(i==-1){
            printf("\nReg.no Not Found!\n");
            return;
        }
        report(i,-1);
    }
    else if(c==2){
        printf("\n---Report for All Student---");
        report(0,0);
    }
    return;
}
void searchstudent(){
    printf("--Search Selected--\n");
    int regno;
    printf("Enter Reg.no to Search:");
    scanf("%d",&regno);
    int i=findindex(regno);
    if(i!=-1){
       printf("\n--Student Found--\n");
       printf("Reg.no :%d\n",students[i].regno);
       printf("Name   :%s\n",students[i].name);
       printf("Class  :%s th\n",students[i].class);
       printf("Section:'%s'\n",students[i].sec);
       printf("Marks  :%d %d %d %d %d\n",students[i].m1,students[i].m2,students[i].m3,students[i].m4,students[i].m5);
       return;
       }
    
    printf("\nStudent Not Found!");

}
void updatestudent(){
    printf("--Update Selected--\n");
    int regno;
    printf("Enter Reg.no to Update:");
    scanf("%d",&regno);
    for(int i=0;i<count;i++){
       if(students[i].regno==regno){
        printf("\n--ID Found--\n");
        printf("--Update the Details--\n");
        printf("Enter Name:");
        scanf("%s",students[i].name);
        printf("Enter Class:");
        scanf("%s",students[i].class);
        printf("Enter Section:");
        scanf("%s",students[i].sec);
        printf("Enter Marks:");
        scanf("%d %d %d %d %d",&students[i].m1,&students[i].m2,&students[i].m3,&students[i].m4,&students[i].m5);
        if(students[i].m1<0 || students[i].m1>100||students[i].m2<0 || students[i].m2>100 ||students[i].m3<0 || students[i].m3>100 ||students[i].m4<0 || students[i].m4>100 ||students[i].m5<0 || students[i].m5>100){
        printf("\nInvalid Marks!");
        return;
        }
        printf("\n--Updated Successfully--\n");
        }
    }
}
void deletestudent(){
    printf("--Delete Selected--\n");
    int regno,choice;
    printf("Enter the Id to Delete:");
    scanf("%d",&regno);
    int i=findindex(regno);
    printf("Are you sure to Delete?!\n1.Yes\n2.No\n");
    scanf("%d",&choice);
    if(choice==1){
    for(int j=i;j<count-1;j++){
           students[j]=students[j+1];
    }
    
    printf("\n--Deleted Successfully--\n");
    count--;
}
else{
    printf("\nDeletion Cancelled=!");
}
}


int main(){
    int choice,log;
       while(1){
       printf("\n==================================\n");
       printf(" --Exam Result Management System-- \n");
       printf("==================================\n");
       printf("1.Staff Login\n2.Student Login\n3.Exit\nEnter the Choice:");
       scanf("%d",&log);
       if(log==1){
          char u[10],p[10];
          printf("\nEnter Username:");
          scanf("%s",u);
          printf("\nEnter Password:");
          scanf("%s",p);
       if(strcmp("Admin",u)==0 && strcmp("1234",p)==0){
       while(1){
        int m=0;
       printf("\n==================================\n");
       printf(" --Exam Result Management System-- \n");
       printf("==================================\n");
       printf("1.Add Student\n");
       printf("2.View Student\n");
       printf("3.Search Student\n");
       printf("4.Update Student\n");
       printf("5.Delete Student\n");
       printf("6.Student Report\n");
       printf("7.Main Menu \n");
       printf("Enter your choice:");
       scanf("%d",&choice);
       switch(choice){
        case 1:
        addDetails();
        break;
        case 2:
        viewstudent();
        break;
        case 3:
        searchstudent();
        break;
        case 4:
        updatestudent();
        break;
        case 5:
        deletestudent();
        break;
        case 6:
        studentreport();
        break;
        case 7:
        m=1;
        break;
        default :
        printf("\nInvalid choice!\n");
         }
         if(m==1){
            break;
         }
    }
    }
    else{
        printf("\nInvalid Entry!");
    }
}
else if(log==2){
     char usr[10],pas[10];
          printf("\nEnter Username:");
          scanf("%s",usr);
          printf("\nEnter Password:");
          scanf("%s",pas);
       if(strcmp("Student",usr)==0 && strcmp("123",pas)==0){
          printf("\n==================================\n");
       printf(" --Exam Result Management System-- \n");
       printf("==================================\n");
       int regno;
       printf("Enter Reg.no:");
       scanf("%d",&regno);
       int i=findindex(regno);
          if(i!=-1){
            report(i,-1);
          }
          else{
            printf("\nInvalid!");
          }
       }
       else{
        printf("\nInvalid Entry!\n");
       }
}
else if(log==3){
    return 0;
}
       }
    }
    
