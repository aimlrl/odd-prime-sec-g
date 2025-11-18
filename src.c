#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int main()
{
    int numbers[10], odd[10], prime[10];
    bool odd_switch = false;
    int prime_counter = 0, odd_counter = 0;

    for(int i=0; i<10; i++)
        numbers[i] = rand() % 56 + 98;

    
    for(int i=0; i<10; i++)
    {
        if (numbers[i] % 2 != 0)
        {
            for(int divisor=2; divisor<numbers[i]; divisor++)
            {
                if (numbers[i] % divisor == 0)
                {
                    odd_switch = true;
                    break;
                }
            }
            
            if (odd_switch == true)
            {
                odd[odd_counter] = numbers[i];
                odd_counter ++;
                odd_switch = false;        
            }
            else
            {
                prime[prime_counter] = numbers[i];
                prime_counter ++;
            }
        }
    }

    return 0;
}