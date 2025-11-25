#include<stdio.h>
#include<stdlib.h>
struct Day{
char *dayname;
int date;
char *activity;
};
void create (struct Day *day){
day->dayname=(char*)malloc(sizeof (char)*20);
day->activity=(char*)malloc(sizeof (char)*100);
printf("enter the day name:");
scanf("%s",day->dayname);
printf("entr the date");
scanf("%d",&day->date);
printf("enter the activity for the day:");
scanf("%[^\n]s",day->activity);
}
void read(struct Day*calendar,int size){
for(int i=0;i<size;i++){
   printf("enter deatials of day %d:\n",i+1);
    create(&calendar[i]);
}}
void display(struct Day*calendar,int size){
printf("\n week activity details:\n");
for(int i=0;i<size;i++){
    printf("day%d:\n",i+1);
    printf("day name:%s\n",calendar[i].dayname);
    printf("date:%d\n",calendar[i].date);
    printf("activity:%s\n",calendar[i].activity);
    printf("\n")
}}
void freememory(struct Day *calendar,int size){
for(int i=0;i<size;i++){
    free(calendar[i].dayname);
     free(calendar[i].activity);
}
}
int main(){
int size;
printf("enter the number of days in the week");
scanf("%d",&size);
struct Day*calendar=(struct Day*)malloc(sizeof(struct Day)*size);
if (calendar=NULL){
    printf("memory allocation failed exiting program\n");
    return 1;

}
read(calendar,size);
display(calendar,size);
freememory(calendar,size);
free(calendar);
return 0;
}
