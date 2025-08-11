#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Potuguese");

    int x, y;
    char op;

    printf("Digite a operação desejada:\n");
    scanf_s("%c", &op);

    printf("Digite o primeiro valor:\n");
    scanf_s("%i", &x);

    printf("Digite o segundo valor:\n");
    scanf_s("%i", &y);


    switch (op)
    {
    case '+':
        printf("%i + %i = %i",x, y, x + y);
        break;

    case '-':
        printf("%i - %i = %i",x, y, x - y);
        break;

    case '*':
        printf("%i * %i = %i",x, y, x * y);
        break;

    case '/':
        printf("%i / %i = %i",x, y, x / y);
        break;
    
    default:
        printf("Opção inválida.\n");
        break;
    }

    return 0;
}