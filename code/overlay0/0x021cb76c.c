#pragma pseudocode raw

undefined4
FUN_021cb76c(undefined4 param_1,int param_2,undefined4 *param_3,
            undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_021cb6c4(param_1,0x1440,param_3,param_4,param_4);
  if (-1 < iVar1) {
    iVar2 = FUN_0203ea9c(param_1,&DAT_0220a8c8 + iVar1 * 0x93);
    iVar2 = FUN_0203ea68(param_2 - iVar2);
    if (iVar2 + 0x2d000U < 0x5a000) {
      DAT_021e1164 = (undefined1)iVar1;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = &DAT_0220a858 + iVar1 * 0x24c;
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}
