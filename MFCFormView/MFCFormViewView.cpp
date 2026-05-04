
// MFCFormViewView.cpp: CMFCFormViewView 클래스의 구현
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS는 미리 보기, 축소판 그림 및 검색 필터 처리기를 구현하는 ATL 프로젝트에서 정의할 수 있으며
// 해당 프로젝트와 문서 코드를 공유하도록 해 줍니다.
#ifndef SHARED_HANDLERS
#include "MFCFormView.h"
#endif

#include "MFCFormViewDoc.h"
#include "MFCFormViewView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CMFCFormViewView

IMPLEMENT_DYNCREATE(CMFCFormViewView, CFormView)

BEGIN_MESSAGE_MAP(CMFCFormViewView, CFormView)
	ON_WM_CONTEXTMENU()
	ON_WM_RBUTTONUP()
	ON_BN_CLICKED(IDC_BUTTON1, &CMFCFormViewView::OnBnClickedButton1)
END_MESSAGE_MAP()

// CMFCFormViewView 생성/소멸

CMFCFormViewView::CMFCFormViewView() noexcept
	: CFormView(IDD_MFCFORMVIEW_FORM)
{
	// TODO: 여기에 생성 코드를 추가합니다.

}

CMFCFormViewView::~CMFCFormViewView()
{
}

void CMFCFormViewView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_HELLO_WORLD_EDI, m_editCHelloWorld);
}

BOOL CMFCFormViewView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: CREATESTRUCT cs를 수정하여 여기에서
	//  Window 클래스 또는 스타일을 수정합니다.

	return CFormView::PreCreateWindow(cs);
}

void CMFCFormViewView::OnInitialUpdate()
{
	CFormView::OnInitialUpdate();
	GetParentFrame()->RecalcLayout();
	ResizeParentToFit();

}

void CMFCFormViewView::OnRButtonUp(UINT /* nFlags */, CPoint point)
{
	ClientToScreen(&point);
	OnContextMenu(this, point);
}

void CMFCFormViewView::OnContextMenu(CWnd* /* pWnd */, CPoint point)
{
#ifndef SHARED_HANDLERS
	theApp.GetContextMenuManager()->ShowPopupMenu(IDR_POPUP_EDIT, point.x, point.y, this, TRUE);
#endif
}


// CMFCFormViewView 진단

#ifdef _DEBUG
void CMFCFormViewView::AssertValid() const
{
	CFormView::AssertValid();
}

void CMFCFormViewView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CMFCFormViewDoc* CMFCFormViewView::GetDocument() const // 디버그되지 않은 버전은 인라인으로 지정됩니다.
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMFCFormViewDoc)));
	return (CMFCFormViewDoc*)m_pDocument;
}
#endif //_DEBUG

void CMFCFormViewView::OnBnClickedButton1()
{
	// TODO: 여기에 컨트롤 알림 처리기 코드를 추가합니다.
	m_editCHelloWorld.SetWindowTextW(L"STOP WATER BABO DDONG");
}
