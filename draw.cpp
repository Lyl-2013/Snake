//draw.cpp
#include "myhead.h"
using namespace std;
void draw_map()
{
	setcolor(GREEN);
	setfillcolor(F);
	fillrectangle(-1, -1, FALLX+5, FALLY+5);
	rectangle(1, 1, FALLX + 4, FALLY + 4);
	
}
void draw_snake(Snake S)
{
	int xx,yy;
	for (auto it = S.Body.begin();it != S.Body.end();it++)
	{
		solidrectangle(it->x, it->y, it->x + 14, it->y + 14);
		xx = (it->x - 2) / 5;
		for (int i = 1;i <= 3;i++)
		{
			yy = (it->y - 2) / 5;
			for (int j = 1;j <= 3;j++)
			{
				Map[xx][yy].Snake = 1;
				yy++;
			}
			xx++;
		}
	}
}
void draw_food()
{
	for (int i = 1;i < 238;i++)
	{
		for (int j = 1;j < 148;j++)
		{
			if (Map[i][j].Snake == 0 && Map[i][j].Food.flag == 1)
			{
				setfillcolor(Map[i][j].Food.color);
				setcolor(Map[i][j].Food.color);
				fillrectangle(i*5+2, j*5+2, i*5 + 4+2, j*5 + 4+2);
			}
		}
	}
}
void _end(COLORREF C,string S)
{
	setbkmode(TRANSPARENT);
	while (1)
	{
		FlushBatchDraw();
		setfillcolor(C);
		setcolor(C);
		fillrectangle(0, 0, 10000, 10000);
		setcolor(BLACK);
		settextstyle(100, 0, L"Microsoft YaHei");
		if (S == "Win") outtextxy(530, 100, L"Win");
		if (S == "Tie") outtextxy(530, 100, L"Tie");
	}
}