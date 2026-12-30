#include "myhead.h"
using namespace std;

int f_tot;
Snake S1{ 2,0 }, S2{ 2,1 };
int main() {
	srand((unsigned int)time(0));
	initgraph(FALLX + 5,FALLY + 5);
	
	
	S1.Body.push_back({ 2,2 });
	S2.Body.push_back({ FALLX-13,2 });
	S1.v = 1;
	S2.v = 1;
	draw_map();
	//--------------
	decl_food();
	draw_map();
	draw_food();
	setfillcolor(color_S1);
	solidrectangle(S1.Body.front().x, S1.Body.front().y, S1.Body.front().x + 14, S1.Body.front().y + 14);
	setfillcolor(color_S2);
	solidrectangle(S2.Body.front().x, S2.Body.front().y, S2.Body.front().x + 14, S2.Body.front().y + 14);
	Sleep(230);
	while (1)
	{
		int S11 = S1.dir, S22 = S2.dir;
		while (peekmessage(&msg, EX_KEY))
		{
			if (msg.message == WM_KEYDOWN)
			{
				if (S1.dir + mp_keydown(msg).first != S1.dir) S1.dir = mp_keydown(msg).first % 4;
				if (S2.dir + mp_keydown(msg).second != S2.dir) S2.dir = mp_keydown(msg).second % 4;
			}
		}
		if (S1.dir == (S11 + 4 - 2) % 4)
		{
			S1.dir = S11;
		}
		if (S2.dir == (S22 + 4 - 2) % 4)
		{
			S2.dir = S22;
		}
		decl_food();
		BeginBatchDraw();
		draw_map();
		draw_food();
		auto r1 = snake_run(S1);
		auto r2 = snake_run(S2);
		if (r1.first && r2.first) _end(RGB(127, 203, 127), "Tie");
		if (!r1.first && r2.first) _end(color_S1, "Win");
		if (r1.first && !r2.first) _end(color_S2, "Win");
		
		S1 = r1.second;
		S2 = r2.second;

		for (int i = 1;i <= 240;i++)
		{
			for (int j = 1;j <= 150;j++)
			{
				Map[i][j].Snake = 0;
			}
		}
		setfillcolor(color_S1);
		setcolor(color_S1);
		draw_snake(S1);
		setfillcolor(color_S2);
		setcolor(color_S2);
		draw_snake(S2);
		FlushBatchDraw();

		
		Sleep(230);
	}

	return 0;
}