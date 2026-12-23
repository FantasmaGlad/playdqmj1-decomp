#pragma pseudocode raw

void FUN_02050720(undefined1 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar1 = &DAT_0216ee14;
  puVar2 = &DAT_0216ee30;
  do {
    *puVar2 = 0xff;
    *puVar1 = 0;
    if (iVar3 < param_2) {
      *puVar2 = 10;
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0x19);
  DAT_0216e3db = param_1;
  DAT_0216e3da = (char)param_2;
  DAT_0216e3d9 = 0;
  return;
}
