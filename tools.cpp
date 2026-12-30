//tools.cpp
#include "myhead.h"
using namespace std;
void decl_food()
{
	for (int i = 1;i <= 240;i++)
	{
		for (int j = 1;j <= 150;j++)
		{
			MAP t = Map[i][j];
			
			if (t.Food.timee >= 5)
			{
				Map[i][j].Food.timee = 0;
				f_tot--;
				continue;
			}
			if (t.Food.timee != 0)
			{
				Map[i][j].Food.timee++;
				continue;
			}

		}
	}
	int max_f = (240 * 150 - S1.Body.size() * 9 - S2.Body.size() * 9) / 300;
	for (int i = f_tot;i <= max_f;i++)
	{
		int x = rand() % 240;
		int y = rand() % 150;
		if (Map[x][y].Snake == 0 && Map[x][y].Food.flag == 0)
		{
			Map[x][y].Food = { 1,colors[rand() % 4],0 };
			f_tot++;
		}
		
	}

}
pair<int, int> mp_keydown(ExMessage msg)
{
	pair<int, int> tem = { 0,0 };
	switch (msg.vkcode)
	{
	case VK_UP:
		if (S2.dir == 0 || S2.dir == 2) tem.second = 3;
		break;
	case 'W':
		if (S1.dir == 0 || S1.dir == 2) tem.first = 3;
		break;
	case VK_DOWN:
		if (S2.dir == 0 || S2.dir == 2) tem.second = 1;
		break;
	case 'S':
		if (S1.dir == 0 || S1.dir == 2) tem.first = 1;
		break;
	case VK_LEFT:
		if (S2.dir == 3 || S2.dir == 1) tem.second = 2;
		break;
	case 'A':
		if (S1.dir == 3 || S1.dir == 1) tem.first = 2;
		break;   
	case VK_RIGHT:
		if (S2.dir == 3 || S2.dir == 1) tem.second = 4;
		break;
	case 'D':
		if (S1.dir == 3 || S1.dir == 1) tem.first = 4;
		break;
	}
	return tem;
}
pair<bool, Snake> snake_run(Snake S)
{
	pair<bool, Snake> tem;
	bool cnt_grow = 0;
	int xx = S.Body.front().x + dx[S.dir] * 15;
	int yy = S.Body.front().y + dy[S.dir] * 15;
	int sx = (xx - 2) / 5, sy = (yy - 2) / 5;
	if (xx<2 || yy<2 || xx>FALLX - 13 || yy>FALLY - 13)
	{
		tem.first = 1;
	}
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < 3;j++)
		{
			if (Map[sx + i][sy + j].Snake == 1)
			{
				tem.first = 1;
			}
		}
	}
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < 3;j++)
		{
			if (Map[sx + i][sy + j].Food.flag == 1)
			{
				cnt_grow = 1;
				Map[sx + i][sy + j].Food.flag = 0;
				Map[sx + i][sy + j].Food.timee = 1;
			}
		}
	}
	S.Body.insert(S.Body.begin(), { xx,yy });
	if (!cnt_grow) S.Body.erase(S.Body.end() - 1);
	tem.second = S;
	return tem;
}

