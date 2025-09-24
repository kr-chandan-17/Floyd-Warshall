#include<stdio.h>

#define INF 9999


int min(int a, int b) {
    if(a<b){
    	return a;
	}
	else{
		return b;
	}
	
}

int main() {
	int n=6;
    int m[n][n];
    int i, j, k;

    m[1][1] = 0;    m[1][2] = 3;    m[1][3] = 8;    m[1][4] = INF; m[1][5] = -4;
    m[2][1] = INF;  m[2][2] = 0;    m[2][3] = INF;  m[2][4] = 1;    m[2][5] = 7;
    m[3][1] = INF;  m[3][2] = 4;    m[3][3] = 0;    m[3][4] = INF;  m[3][5] = INF;
    m[4][1] = 2;    m[4][2] = INF;  m[4][3] = -5;   m[4][4] = 0;    m[4][5] = INF;
    m[5][1] = INF;  m[5][2] = INF;  m[5][3] = INF;  m[5][4] = 6;    m[5][5] = 0;

    for (k = 1; k < n; k++) {
        for (i = 1; i < n; i++) {
            for (j = 1; j < n; j++) {
                if (m[i][k] != INF && m[k][j] != INF) {
                    m[i][j] = min(m[i][j], m[i][k] + m[k][j]);
                }
            }
        }
    }

    for (i = 1; i < n; i++) {
        for (j = 1; j < n; j++) {
            if (m[i][j] == INF)
                printf("INF\t");
            else
                printf("%d\t", m[i][j]);
        }
        printf("\n");
    }

    return 0;
}

