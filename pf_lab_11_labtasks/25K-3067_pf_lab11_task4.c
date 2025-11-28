#include <stdio.h>
#include <string.h>
struct Movie
{
    char title[50];
    char genre[20];
    char director[50];
    int relyr;
    float rating;
};
void add(struct Movie *movies, char title[], char genre[], char dir[], int release, float rating);
void search(struct Movie *movies, char *sgenre);
int currentind = -1;

int main()
{
    struct Movie movies[20];
    int choice = 3;
    do
    {
        printf("1. Add Movie\n2. Search movie by genre\n3.Exit");
        scanf("%d", &choice);
        getchar();
        if (choice == 1)
        {
            char movtitle[50];
            char genre[20];
            char dir[50];
            int rel = 0;
            float rat = 0;
            printf("Enter movie title:\n");
            fgets(movtitle, 50, stdin);
            movtitle[strcspn(movtitle, "\n")] = '\0';
            printf("Enter movie genre:\n");
            fgets(genre, 20, stdin);
            genre[strcspn(genre, "\n")] = '\0';
            printf("Enter movie Director's name:\n");
            fgets(dir, 50, stdin);
            dir[strcspn(dir, "\n")] = '\0';
            printf("Enter movie release Year:\n");
            scanf("%d", &rel);
            getchar();
            printf("Enter movie rating:\n");
            scanf("%f", &rat);
            getchar();
            add(movies, movtitle, genre, dir, rel, rat);
        }
        else if (choice == 2)
        {
            char srchgenre[20];
            printf("Enter genre of movies to search for:\n");
            fgets(srchgenre, 20, stdin);
            srchgenre[strcspn(srchgenre, "\n")] = '\0';
            search(movies, srchgenre);
        }
    } while (choice != 3);

    return 0;
}
void add(struct Movie *movies, char title[], char genre[], char dir[], int release, float rating)
{
    currentind += 1;
    strcpy(movies[currentind].title, title);
    strcpy(movies[currentind].genre, genre);
    strcpy(movies[currentind].director, dir);
    movies[currentind].relyr = release;
    movies[currentind].rating = rating;
}
void search(struct Movie *movies, char *sgenre)
{
    int i = 0;
    for (int i = 0; i <= currentind; i++)
    {
        if (strcmp(movies[i].genre, sgenre) == 0)
        {
            struct Movie m = movies[i];
            printf("Movie Title: %s\n", m.title);
            printf("Movie Genre: %s\n", m.genre);
            printf("Movie Directory: %s\n", m.director);
            printf("Movie Release Year: %d\n", m.relyr);
            printf("Movie Rating: %.2f\n", m.rating);
        }
    }
}
// allow user to add movies so make array of movies;
// allow search for movies by genre; display all its details