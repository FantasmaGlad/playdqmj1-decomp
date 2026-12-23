#pragma pseudocode raw

bool FUN_0205bb04(int *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*param_1 == 0x4d5144) {
    if (param_1[1] == 0x10200) {
      if (param_1[2] == 0xa644) {
        iVar1 = FUN_0205b6cc();
        bVar2 = param_1[3] == iVar1;
        if (!bVar2) {
          DAT_0217d748 = 5;
        }
      }
      else {
        DAT_0217d748 = 6;
      }
    }
    else {
      DAT_0217d748 = 4;
    }
  }
  else {
    DAT_0217d748 = 3;
  }
  return bVar2;
}
