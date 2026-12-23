#pragma pseudocode raw

void FUN_021bddfc(char *param_1,char *param_2,undefined4 *param_3,
                 undefined4 param_4)

{
  char cVar1;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  *param_3 = 0;
  uStack_1c = param_4;
  while( true ) {
    for (; cVar1 = *param_2, cVar1 == -0xb; param_2 = param_2 + 1) {
      param_1 = (char *)FUN_021bddfc(param_1,&DAT_02099e04,auStack_20);
      *param_3 = 1;
    }
    if (cVar1 == -1) break;
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  *param_1 = -1;
  return;
}
