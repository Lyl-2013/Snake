#include "myhead.h"
using namespace std;
	const int FALLX = 8 * 150;
	const int FALLY = 5 * 150;
	const COLORREF F = RGB(50, 50, 50);
	const COLORREF color_S1 = RGB(255, 215, 0);
	const COLORREF color_S2 = RGB(0, 191, 255);
	ExMessage msg;
	MAP Map[245][155];
	COLORREF colors[4] = { RED, YELLOW, RGB(255,100,200), RGB(100,255,150) };
	int dx[4] = { 1,0,-1,0 };
	int dy[4] = { 0,1,0,-1 };