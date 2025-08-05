#include <cs50.h>
#include <stdio.h>

int main(void)
{
    //Quanto pesa o alimento
    int peso = get_int("Quantos gramas tem o alimento?\n");
    //Proteína por peso
    float porçoes = peso / 100;
    int proteina = get_int("Quanto de proteína tem em 100g?\n");
    float total_proteina = proteina * porçoes;
    //Valor por proteína
    float preço = get_float("Quanto custa esse alimento?\n");
    float sucesso = preço / total_proteina;
    printf("R$%f\n", sucesso);
}
