#include<stdio.h>
int
main()
{

    int a , b;
    char op ;

    printf("\nEnter operation(+,-,*,/)" );
    scanf(" %c" , &op);

    printf("\n Enter two Number's:");
    scanf("%d%d" , &a,&b);

    switch (op)

    {
    case '+' :
        printf("\nAddition = %d" ,a+b);
        break;

    case '-':
        printf("\nSubstraction = %d" ,a-b);
        break;

    case '*' :
        printf("\nMultiplaction =%d" ,a*b);
        break;

    case '/':
        printf("\nDivision =%d",a/b);
}
return 0;
}
