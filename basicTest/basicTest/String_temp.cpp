#include <iostream>
#include "Gugudan.h"

using namespace std;

void string_func_1() {
	char buffer[255] = "2,100,30,123,5";
	char buffer_num[255];
	int buffer_num_count = 0;
	memset(buffer_num, '\0', sizeof(buffer_num));


	for (int i = 0; i < sizeof(buffer); ++i)
	{
		if (buffer[i] == '\0') break;

		if (buffer[i] == ',')
		{
			printf("[%s]", buffer_num);
			memset(buffer_num, '\0', sizeof(buffer_num));
			buffer_num_count = 0;
			continue;
		}
		else
		{
			buffer_num[buffer_num_count] = buffer[i];
			++buffer_num_count;
		}

	}
}

//int main() {
//}