// 12S24047 - Davina Olivia Yosefanny Hutabarat
// 12S24045 - Mutiara Sianturi

#include <stdio.h>

int main(int _argc, char **_argv) 
{
    int n, min = 0, max = 0;
    int a, b;
    float temp, rata2_min = 0, rata2_max = 0;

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

    for (int i = 0; i < (n - 1); i++) {
       a = nomor[i];
       b = nomor[i+1];
        temp = (float) (a + b) / 2;
      
        if (i == 0) {
            rata2_min = temp;
        }
        
        if (temp < rata2_min) {
            rata2_min = temp;
        }
        if (temp > rata2_max) {
            rata2_max = temp;
        }
    }

    printf("%d\n", min);
    printf("%d\n", max);
    printf("%.2f\n", rata2_min);
    printf("%.2f\n", rata2_max);


  return 0;
}