#pragma pseudocode raw

void FUN_02197c10(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  switch(param_2) {
  case 0:
    FUN_02055198(0,0,0,param_4,param_4);
    return;
  case 1:
    FUN_02055198((int)*(short *)(param_1 + 0xc),0,0,param_4,param_4);
    return;
  case 2:
    FUN_02055198((int)*(short *)(param_1 + 0xc),(int)*(short *)(param_1 + 0x1a0)
                 ,0,param_4,param_4);
    return;
  case 3:
    FUN_02055198((int)*(short *)(param_1 + 0xc),(int)*(short *)(param_1 + 0x1a0)
                 ,(int)*(short *)(param_1 + 0x334),param_4,param_4);
    return;
  default:
    return;
  }
}
