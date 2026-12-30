#pragma once
#include "myhead.h"
using namespace std;
extern const int FALLX;
extern const int FALLY;
extern const COLORREF F;
struct Point {
	int x, y;
};
struct Snake {
	int Long;
	int dir;
	vector<Point> Body;
	double v;
	double fen1_shu4;
};
struct food {
	int flag;
	COLORREF color;
	int timee;
};
struct MAP {
	bool Snake; 
	food Food;
};
extern int f_tot;
extern ExMessage msg;
extern MAP Map[245][155];
extern COLORREF colors[4];
extern Snake S1, S2;
extern const COLORREF color_S1,color_S2;
extern int dx[4], dy[4];