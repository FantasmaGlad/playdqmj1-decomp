#pragma pseudocode raw

void FUN_02054990(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = param_1 * 0x10;
  uVar2 = *(undefined4 *)(&DAT_02077b0c + iVar1);
  uVar3 = *(undefined4 *)(&DAT_02077b10 + iVar1);
  *param_2 = *(undefined4 *)(&DAT_02077b08 + iVar1);
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  *param_3 = *(undefined4 *)(&DAT_02077b14 + param_1 * 0x10);
  return;
}
