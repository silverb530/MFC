#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void test_func_1() {
	char buffer[100] = "2,3,5";
	char* pNextTok = NULL;
	int count = 1;

	char* pfirstTok = strtok_s(buffer, ",", &pNextTok);
	if (pfirstTok == NULL)
	{
		return;
	}

	printf("[%d]:[%s]\n", count, pfirstTok);

	while (1)
	{
		pfirstTok = strtok_s(NULL, ",", &pNextTok);
		if (pfirstTok == NULL)
		{
			break;
		}
		else
		{
			count += 1;
			printf("[%d]:[%s]\n", count, pfirstTok);
		}

	}

}

void test_func_2() {
	char input[100] = "2,3,4";
	char * pNextTok = NULL;
	int cnt = 1;

	char* divInput = strtok_s(input, ",",&pNextTok);
	printf("토큰 : [%s]\n", divInput);

	while (divInput != NULL)
	{
		divInput = strtok_s(NULL, ",", &pNextTok);
		if (divInput == NULL)
		{
			break;
		}
		else
		{
			cnt += 1;
			printf("토큰 : [%s]\n",divInput);
		}

	}
}


void test_func_3() {
	char lst[100] = "2,3,4";
	char* pNextTok = NULL;

	char* divInput = strtok_s(lst, ",", &pNextTok);

	while (divInput != NULL) {
		int val = atoi(divInput);
		printf("%d \n", val);
		divInput = strtok_s(NULL, ",", &pNextTok);
	}

}

void test_func_3() {

}

int main()
{
	test_func_3();
	return 0;
}