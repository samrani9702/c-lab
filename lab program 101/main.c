#include <stdio.h>
#include <stdlib.h>

struct book{
char title[100];
char author[60];
int year;
};
void inputbooks(struct book library[] , int n) {
    for(int i=0;i<n;i++)  {
        printf("\n___ enter details for book %d___\n",i+1);
        printf("title        :");
        scanf(" %99[^\n]",library[i].title);
        printf("author     :");
        scanf(" %59[^\n]",library[i].author);
        printf("year of publication:");
        scanf("%d",&library[i].year);
         }}
void displaybooks(const struct book library[], int n)  {
        printf("\n=====================================================\n");
        printf("no.\ttitle\t\t\t\tauthor\t\t\tyear\n");
        printf("\n======================================================\n");
        for (int i=0;i<n;i++){
            printf("%d\t%-30s\t%-22s\t%d\n",
            i+1,
            library[i].title,
            library[i].author,
            library[i].year);
            }
            printf("=====================================================\n");    }
int main(void){
int  n;
printf("enter the number of books to score:");
if(scanf("%d",&n) !=1 || n<=0){
printf("invaild numberr of books.\n");
return 1;
}
struct book library[n];
inputbooks(library,n);
displaybooks(library,n);
return 0;
     }
