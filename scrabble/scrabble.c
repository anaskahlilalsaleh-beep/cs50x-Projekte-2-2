#include <ctype.h>
#include <cs50.h>
#include <stdio.h>
#include <string.h>
int points[] = {1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};
int string_score(string word);
int main(void)
{
    string p1 = get_string("Player 1: ");
    string p2 = get_string("Player 2: ");

    int score1 = string_score(p1);
    int score2 = string_score(p2);

    if(score2 < score1)
    {
        printf("Player 1 wins! \n");
    }
    else if(score1 < score2)
    {
        printf("Player 2 wins! \n");
    }
    else
    {
        printf("Tie \n");
    }
}

int string_score(string word)
{
    int sum = 0;
    for(int i = 0; word[i] != '\0'; i++)
    {

        if(isupper(word[i]))
        {
        sum += points[word[i] - 'A'];
        }

        else if(islower(word[i]))
        {
        sum += points[word[i] - 'a'];
        }
    }
    return sum;
}
