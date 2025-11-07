#include <stdio.h>
#include <string.h>

int main()
{
    int x=6;
    int y=0;
    char level1[7][7][4];
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            strcpy(level1[i][j],"☐");
        }
    }
    strcpy(level1[6][0],"♕");//king initial position
    strcpy(level1[0][5],"☠");//monster position
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            printf(" %s ",level1[i][j]);
        }
        printf("\n");
    }
    printf("King is left down corner bring him to top right corner\n");
    printf("A.Left\nS.Down\nD.Right\nW.Up\n");
    while(1){
    char choice;
    scanf(" %c",&choice);
    if(choice=='W'){
        if(x>0){
        strcpy(level1[x][y],"☐");
        x=x-1;
        strcpy(level1[x][y],"♕");}
    }
    if(choice=='S'){
        if(x<6){
        strcpy(level1[x][y],"☐");
        x=x+1;
        strcpy(level1[x][y],"♕");}
    }
    if(choice=='A'){
        if(y>0){
        strcpy(level1[x][y],"☐");
        y=y-1;
        strcpy(level1[x][y],"♕");}
    }
    if(choice=='D'){
        if(y<6){
        strcpy(level1[x][y],"☐");
        y=y+1;
        strcpy(level1[x][y],"♕");}
    }
    
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            printf(" %s ",level1[i][j]);
        }
        printf("\n");
    }
    }

    return 0;
}