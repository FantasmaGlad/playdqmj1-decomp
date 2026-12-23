#pragma pseudocode raw

bool FUN_0205b9b4(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  DAT_0217d794 = FUN_020416bc(param_2,0xa644,4);
  if (DAT_0217d794 == 0) {
    DAT_0217d748 = 7;
  }
  else {
    DAT_0217d798 = (undefined1)param_2;
    if (param_1 == 9) {
      FUN_0205b6f8(DAT_0217d794,0);
      param_1 = 0;
    }
    else {
      FUN_0205b6f8(DAT_0217d794,1);
    }
    iVar1 = FUN_0205b3e8(param_1,DAT_0217d794,0,0,0,param_4);
    bVar2 = iVar1 != 0;
    if (!bVar2) {
      DAT_0217d748 = 1;
    }
  }
  return bVar2;
}
