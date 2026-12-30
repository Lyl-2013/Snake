#pragma once
#include "myhead.h"
void draw_map();
void draw_snake(Snake S);
void draw_food();
void decl_food();
pair<int, int> mp_keydown(ExMessage msg);
pair<bool, Snake> snake_run(Snake S);
void _end(COLORREF C, string S);