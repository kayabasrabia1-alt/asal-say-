#include <stdio.h>
#include <conio.h>

int main()
{
    int sayi1, sayi2;    
    int i, j;           
    int toplam = 0;
    int asal_sayi;    
    
    printf("Lutfen birinci sayiyi giriniz: ");
    scanf("%d", &sayi1);

    printf("Lutfen ikinci sayiyi giriniz: ");
    scanf("%d", &sayi2);

    if (sayi1 > sayi2)
    {
        int temp = sayi1;
        sayi1 = sayi2;
        sayi2 = temp;
    }
    
    for (i = sayi1; i <= sayi2; i++)
    {
        if (i <= 1)
        {
            
        }
        else
        {
            asal_sayi = 1;

          
            for (j = 2; j < i; j++)
            {
                if (i % j == 0)
                {
                    asal_sayi = 0;
                    break;
                }
            }

            if (asal_sayi == 1)
            {
                toplam += i;
                printf("%d\n", i);
            }
        }
    }

    printf("\n%d ile %d arasindaki asal sayilarin toplami: %d\n", sayi1, sayi2, toplam);

    getch();
   
}