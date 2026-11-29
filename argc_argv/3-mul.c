#include <stdio.h>
#include <stdlib.h>

/**
 * main - two numbers
 * @argc: number argument
 * @argv: array argument
 *
 * Return: 0 (success)
*/
int main(int argc, char *argv[])
{
int result;
if (argc != 3)
{
printf("error \n");
return (1);
}
result  = atoi(argv[1]) * atoi(argv[2]);
printf("%d\n", result);
return (0);
}
