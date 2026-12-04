#include <stdio.h>
int main(){
    int r,c,found,duplicate,x,y;
    scanf("%d %d",&r,&c);
    printf("\n==============\n");
    int first[r][c],second[r][c],i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    printf("\n==============\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&second[i][j]);
        }
    }
    printf("\n==============\n");
     for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            found = 0;
            duplicate = 0;
            for(x = 0; x < r; x++) {
                for(y = 0; y < c; y++) {
                    if(first[i][j] == second[x][y]){
                        found = 1;
                        //printf("%d ",first[i][j]);
                    }
                        
                }
            }
            for(x = 0; x < i; x++)
                for(y = 0; y < c; y++)
                    if(first[x][y] == first[i][j]){
                        duplicate = 1;
                        printf("%d ",first[x][y]);
                    }     
            for(y = 0; y < j; y++)
                if(first[i][y] == first[i][j])
                    duplicate = 1;
            if(found && !duplicate)
                printf("%d  ", first[i][j]);
        }
    }

}









