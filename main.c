#include <stdio.h>

int map[4][4] = {
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {1, 1, 1, 1}
};

int main(void)
{
    for(int i = 0; i < 4 ; i++) {
        for(int j = 0; j < 4 ; j++) {
            // 0 = SKY, 1 = grass
            if (map[i][j] == 0) {
                printf("\033[96m ███");
            } else if (map[i][j] == 1) {
                printf("\033[32m ███");
            }
        }
        printf("\n");
    }
    
    return 0;
}
