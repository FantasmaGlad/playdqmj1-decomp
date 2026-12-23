#pragma pseudocode raw

bool FUN_0205be2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  DAT_0217d74c = FUN_020416bc(param_1,0xb4,4,param_4,param_4);
  if (DAT_0217d74c != 0) {
    DAT_0217d798 = (undefined1)param_1;
    FUN_0205bdbc();
    iVar1 = FUN_0205b3e8(2,DAT_0217d74c,0xb4,0,0);
    bVar2 = iVar1 != 0;
    if (!bVar2) {
      DAT_0217d748 = 1;
    }
  }
  return bVar2;
}
