
// TypingGameDlg.h: 헤더 파일
//

#pragma once


// CTypingGameDlg 대화 상자
class CTypingGameDlg : public CDialogEx
{
// 생성입니다.
public:
	CTypingGameDlg(CWnd* pParent = nullptr);	// 표준 생성자입니다.

// 대화 상자 데이터입니다.
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_TYPINGGAME_DIALOG };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV 지원입니다.


// 구현입니다.
protected:
	HICON m_hIcon;

	// 생성된 메시지 맵 함수
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()

	CString m_TextQ[10];
	int m_RemainTimerCount;
	int m_point;
public:
	afx_msg void OnBnClickedButtonStart();
	afx_msg void CTypingGameDlg::OnTimer(UINT_PTR _timerID);
	afx_msg void OnBnClickedButtonSend();

	BOOL PreTranslateMessage(MSG* pMsg);
};
