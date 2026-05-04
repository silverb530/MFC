#include "Gugudan.h"
#include <stdio.h>
Gugudan::Gugudan()
{
	m_dan = 0;
}

Gugudan::Gugudan(int _dan)
{
	m_dan = _dan;
}

int Gugudan::GetDan()
{
	return this->m_dan;
}
int Gugudan::SetDan(int _dan)
{
	int olddan = 0;
	olddan = m_dan;
	m_dan = _dan;

	return olddan;
}

int Gugudan::Print()
{
	int result = 0;

	for (int i = 1; i <= 9; ++i)
	{
		printf("%d X %d = [%2d] ", m_dan, i, m_dan * i);

	}
	printf("\n"); // 단순 줄 바꿈 (문장의 끝을 알리는 단순줄바꿈)

	return result;

}