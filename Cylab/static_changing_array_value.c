#include <stdio.h>

void updateScore(int scores[], int playerNumber, int newScore) {
    scores[playerNumber - 1] = newScore;
    printf("Scores: [");
    for(int i = 0 ;i<5 ;i++)
    {
        printf("%d",scores[i]);
        if(i < 4)
        {
            printf(", ");
        }
    }
    printf("]\n");
    
}

int main() {
    int scores[5];
    
    // Read the current scores
    for (int i = 0; i < 5; i++) {
        scanf("%d", &scores[i]);
    }
    
    // Read the player number and new score
    int playerNumber, newScore;
    scanf("%d %d", &playerNumber, &newScore);
    
    // Call the updateScore function
    updateScore(scores, playerNumber, newScore);
    
    return 0;
}
