#include "MObject.h"
#include "MDataObject.h"
#include "Mdoc.h"
#include "MView.h"


MView::MView(){
	m_pDoc = NULL;
}

MView::MView(MDoc* _pDoc) {
	_pDoc = NULL;
}

int MView::PrintGugudan() {
	int count;

	for (int idxArr = 0; idxArr < MAX_GUGU_ARRAY; ++idxArr) {
		for (int i = 1; i <= 9; i++)
		{
			count++;
		}
	}

	return count;
}

