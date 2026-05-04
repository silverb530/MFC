#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#include "Gugudan.h"
#define GUGUARRY_SIZE 3

//int PrintGugudan(int dan) {
//	for (int i = 1; i <= 9; ++i)
//	{
//		printf("%d X %d = %d \n", dan, i, dan * i);
//	}
//	printf("\n");
//	return 0;
//}



int main() {
	Gugudan guguArry[GUGUARRY_SIZE];
	int guguArrayIndexCount = 0;
	char buffer[100] = "2,3,5";
	char* pNextTok = NULL;

	char* pfirstTok = strtok_s(buffer, ",", &pNextTok);

	if (pfirstTok == NULL)
	{
		return 0;
	}
	else
	{
		if (guguArrayIndexCount < GUGUARRY_SIZE)
		{
			guguArry[guguArrayIndexCount].SetDan(atoi(pfirstTok));
			guguArrayIndexCount += 1;
			printf("first Array Value [%d]\n", atoi(pfirstTok));
		}
	}

	while (1)
	{
		char* pNextTok_Temp = strtok_s(NULL, ",", &pNextTok);
		if (pNextTok_Temp == NULL)
		{
			break;
		}
		else
		{
			if (guguArrayIndexCount < GUGUARRY_SIZE)
			{
				guguArry[guguArrayIndexCount].SetDan(atoi(pNextTok_Temp));
				guguArrayIndexCount += 1;
				printf("Next Array Value [%d]\n", atoi(pNextTok_Temp));
			}


		}

	}
	printf("\n=========================================\n\n");

	for (int j = 0; j < GUGUARRY_SIZE; ++j)
	{
		guguArry[j].Print();
		printf("\n");
	}
	return 0;
}