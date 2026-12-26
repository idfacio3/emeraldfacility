#ifndef GUARD_UI_MENU_H
#define GUARD_UI_MENU_H

#include "main.h"

void Task_OpenBirchCase(u8 taskId);
void BirchCase_Init(MainCallback callback);


#define BIRCH_CASE_MODE_NORMAL 0
#define BIRCH_CASE_MODE_SECRET 1
extern u8 gBirchCaseMode;

#endif // GUARD_UI_MENU_H
