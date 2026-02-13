// 12S24047 - Davina Olivia Yosefanny Hutabarat
// 12S24045 - Mutiara Sianturi

#include <stdio.h>


int main(int _argc, char **_argv) 
{
    int n, min = 0, max = 0;
    int a, b;
    float temp, rata2_min = 0;

    scanf("%d", &n);
    
    int nomor[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nomor[i]);
    }
    
    for (int i = 0; i < n; i++) {
        if (nomor[i] < min){
            min = nomor[i];
        }
        if (nomor[i] > max){
            max = nomor[i];
        }
    }

    printf("\n");

    printf("%d\n", min);
    printf("%d\n", max);
    
  
   return 0;
  }    