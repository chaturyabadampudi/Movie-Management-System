#include<stdio.h>
#include<string.h>
struct movie
{
    char title[45];
    char genre[20];
    int runtime;
    double rating;
    int watched;
};
int menu,n=0;
double new_rating;
char title_to_update[45];
int main () {
        struct movie a[100];
        do
        {
            printf("\n\n========== MOVIE MANAGEMENT SYSTEM ==========\n\n");
            printf("1. Add Movies\n");
            printf("2. Display All the Movies\n");
            printf("3. Update Watched status or Rating\n");
            printf("4. Recommend Movies by Genre\n");
            printf("5. Recommend Movies by Runtime\n");
            printf("6. Calculate Average Rating\n");
            printf("7. Exit\n\n");
            printf("Enter your Choice: ");
            scanf("%d",&menu);
            switch(menu)
            {
            case 1:
                {
                    printf("Enter number of movies you want to add : ");
                    scanf("%d",&n);
                    for(int i=0; i<n; i++)
                    {
                        printf("Enter the movie title : ");
                        getchar();
                        fgets(a[i].title, sizeof(a[i].title), stdin);
                        printf("Enter the movie Genre : ");
                        scanf("%19s",a[i].genre);
                        printf("Enter the Runtime : ");
                        scanf("%d",&a[i].runtime);
                        while(a[i].runtime <=0)
                        {
                            printf("Invalid Runtime !! Try again.\n");
                            printf("Enter runtime again : ");
                            scanf("%d",&a[i].runtime);
                        }
                        printf("Enter the Rating : ");
                        scanf("%lf",&a[i].rating);
                        while(a[i].rating < 0 || a[i].rating > 10)
                        {
                            printf("Invalid Rating !! Try again.\n");
                            printf("Enter rating again : ");
                            scanf("%lf",&a[i].rating);
                        }
                        printf("Did you watch the movie ?\n");
                        printf("Enter 1 if YES, 0 if NO  =  \n");
                        scanf("%d",&a[i].watched);
                        while(a[i].watched !=1 && a[i].watched!=0)
                        {
                            printf("Invadid Choice!! Try again.\n");
                            printf("Enter your watch choice again : ");
                            scanf("%d",&a[i].watched);
                        }
                    }
                    break;
                }
            case 2:
                {
                    printf("\n===== Movie Database =====\n");
                    for(int i=0; i<n; i++)
                    {
                        printf("Movie %d\n\n",i+1);
                        printf("Title : %s\n",a[i].title);
                        printf("Genre : %s\n",a[i].genre);
                        printf("Runtime : %d minutes\n",a[i].runtime);
                        printf("Rating : %.1lf\n",a[i].rating);
                        if(a[i].watched == 1) printf("Status : Watched\n");
                        else printf("Status : Unwatched\n");
                        printf("\n--------------------\n");
                    }
                    break;
                }
            case 3:
                {
                    printf("Enter movie title to update : ");
                    getchar();
                    fgets(title_to_update,sizeof(title_to_update),stdin);
                    int found=0;
                    for(int i=0; i<n; i++)
                    {
                        if(strcmp(title_to_update, a[i].title)==0 )
                        {
                            found=1;
                            printf("Movie found!\n");
                            printf("1. Update Watch Status\n");
                            printf("2. Update Rating\n");
                            int update;
                            printf("Enter Choice : ");
                            scanf("%d",&update);
                            switch(update)
                            {
                            case 1:
                                {
                                   a[i].watched = 1;
                                   printf("Movie status updated successfully!\n");
                                   break;
                                }
                            case 2:
                                {
                                    printf("Enter new Rating : ");
                                    scanf("%lf",&new_rating);
                                    while(new_rating<0 || new_rating>10)
                                    {
                                        printf("Invalid rating! Try again.\n");
                                        printf("Enter New Rating again : ");
                                        scanf("%lf",&new_rating);
                                    }
                                    a[i].rating = new_rating;
                                    printf("Rating updated successfully!\n");
                                    break;
                                }
                            default:
                                printf("Invalid Choice!\n");
                                break;
                            }
                            break;
                        }
                    }
                    if(found == 0) printf("Movie Not Found !\n");
                    break;
                }
            case 4:
                {
                    printf("Enter your preferred genre : ");
                    char GENRE[20];
                    int found=0;
                    scanf("%19s",GENRE);
                    printf("Recommended movies : \n\n");
                    for(int i=0; i<n; i++)
                    {
                        if(strcmp(GENRE,a[i].genre)==0 && a[i].watched == 0)
                        {
                            found=1;
                            printf("Title : %s\n",a[i].title);
                            printf("Runtime : %d\n",a[i].runtime);
                            printf("Rating : %.1lf\n",a[i].rating);
                        }
                    }
                    if(found == 0) printf("Movie Not Found!\n");
                    break;
                }
            case 5:
                {
                    printf("Enter maximum runtime : ");
                    int RUNTIME;
                    scanf("%d",&RUNTIME);
                    int found=0;
                    printf("Recommended movies : \n\n");
                    for(int i=0; i<n; i++)
                    {
                        if(RUNTIME >= a[i].runtime && a[i].watched == 0)
                        {
                            found=1;
                            printf("Title : %s\n",a[i].title);
                            printf("Genre : %s\n",a[i].genre);
                            printf("Rating : %.1lf\n",a[i].rating);
                        }
                    }
                    if(found == 0) printf("Movie Not Found !\n");
                    break;
                }
            case 6:
                {
                    double avg = 0.0;
                    for(int i=0; i<n; i++)
                    {
                        avg += a[i].rating;
                    }
                    if(n != 0)  printf("Average Movie Rating : %.1lf\n",avg/n);
                    else printf("No Movies available\n");
                    break;
                }
            case 7:
                printf("Exiting Movie Mangement System...\n\n");
                printf("THANK YOU!\n");
                break;
            default:
                printf("Invalid choice!\n");
                break;
            }
        }
        while(menu != 7);
    return 0;
}
