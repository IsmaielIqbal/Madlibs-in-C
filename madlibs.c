#include <stdio.h>
#include <strings.h>
#include <string.h>

//Madlibs game using C

/*Once upon a time, a person named (name) went to (Place).
It was a very (Adjective) day.
Suddenly, they saw a (Animal) trying to (Verb)!
To celebrate, they ate (Food) exactly (Number) times. 
In the end, they felt very (Emotion).*/


int main(){

    char name[20] = "";
    char place[20] = "";
    char adjective[20] = "";
    char animal[20] = "";
    char verb[20] = "";
    char food[20] = "";
    int number = '\0';
    char emotion[20] = "";

        printf("Enter a name of a person: ");
       fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';
        printf("Enter a name of a place: ");
        fgets(place, sizeof(place), stdin);

        printf("Enter an adjective: ");
       fgets(adjective, sizeof(adjective), stdin);

        printf("Enter a name of anM animal): ");
       fgets(animal, sizeof(animal), stdin);

        printf("Enter a verb in the ing form: ");
       fgets(verb, sizeof(verb), stdin);

        printf("Enter a name of a food: ");
          fgets(food, sizeof(food), stdin);

        printf("Enter a number: ");
         scanf(" %d", &number);
        getchar();

        printf("Enter a name of an emotion: ");
        fgets(emotion, sizeof(emotion), stdin);

        emotion[strlen(emotion) - 1] = '\0';

    printf("Once upon a time %s was thinking\n", name);
    printf("He wanted to go to %s\n", place);
    printf("He looked very %s\n", adjective);
    printf("But he saw a %s\n", animal);
    printf("He was %s\n", verb);
    printf("He loved to eat %s\n", food);
    printf("He ate %d  %ss \n", number, food);
    printf("Now he was feeling very %s\n", emotion);
return 0;

}