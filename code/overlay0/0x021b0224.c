#pragma pseudocode raw

undefined * FUN_021b0224(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = param_1 * 0x10;
  if ((&DAT_021fd928)[param_1 * 0x10] == 0x00) {
    return (undefined *)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(&DAT_021fd930 + iVar1);
    uVar3 = *(undefined4 *)(&DAT_021fd934 + iVar1);
    *param_2 = *(undefined4 *)(&DAT_021fd92c + iVar1);
    param_2[1] = uVar2;
    param_2[2] = uVar3;
  }
  return &DAT_021fd92c + iVar1;
}
