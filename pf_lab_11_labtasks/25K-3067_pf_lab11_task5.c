#include <stdio.h>
#include <string.h>

struct Player
{
    char name[50];
    int age;
    char position[20];
};

struct Team
{
    char name[50];
    char sport[20];
    struct Player players[15];
};

struct Team myTeam;
int currentind = -1;

void add_player(char p_name[], int p_age, char p_position[]);
void search_player(char s_position[]);
void display_team();

int main()
{
    strcpy(myTeam.name, "bse-1a");
    strcpy(myTeam.sport, "cricket");

    int choice = 4;

    do
    {
        printf("1. Add Player\n2. Search by Position\n3. Display Team\n4. Exit\n");
        scanf("%d", &choice);
        getchar();

        if (choice == 1)
        {
            char name[50], pos[20];
            int age = 0;

            printf("Enter player name:\n");
            fgets(name, 50, stdin);
            name[strcspn(name, "\n")] = '\0';

            printf("Enter player age:\n");
            scanf("%d", &age);
            getchar();

            printf("Enter player position:\n");
            fgets(pos, 20, stdin);
            pos[strcspn(pos, "\n")] = '\0';

            add_player(name, age, pos);
        }
        else if (choice == 2)
        {
            char search_pos[20];
            printf("Enter position to search for:\n");
            fgets(search_pos, 20, stdin);
            search_pos[strcspn(search_pos, "\n")] = '\0';

            search_player(search_pos);
        }
        else if (choice == 3)
        {
            display_team();
        }

    } while (choice != 4);

    return 0;
}

void add_player(char p_name[], int p_age, char p_position[])
{
    if (currentind >= 14)
    {
        printf("Team roster is full.\n");
        return;
    }

    currentind++;

    strcpy(myTeam.players[currentind].name, p_name);
    myTeam.players[currentind].age = p_age;
    strcpy(myTeam.players[currentind].position, p_position);

    printf("Player added: %s\n", p_name);
}

void search_player(char s_position[])
{
    int found = 0;

    for (int i = 0; i <= currentind; i++)
    {
        if (strcmp(myTeam.players[i].position, s_position) == 0)
        {
            printf("Name: %s\n", myTeam.players[i].name);
            printf("Age: %d\n", myTeam.players[i].age);
            printf("Position: %s\n\n", myTeam.players[i].position);
            found = 1;
        }
    }

    if (!found && currentind >= 0)
    {
        printf("No players found with that position.\n");
    }
    else if (currentind == -1)
    {
        printf("The team roster is empty.\n");
    }
}

void display_team()
{
    printf("\nTeam: %s (%s)\n", myTeam.name, myTeam.sport);
    printf("Roster Size: %d\n", currentind + 1);

    for (int i = 0; i <= currentind; i++)
    {
        printf("Player %d: Name=%s, Age=%d, Position=%s\n",
               i + 1,
               myTeam.players[i].name,
               myTeam.players[i].age,
               myTeam.players[i].position);
    }
}
