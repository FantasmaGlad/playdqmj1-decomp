#pragma pseudocode raw

int FUN_02036904(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_1;
  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x108);
  }
  iVar3 = 0;
  if ((param_3 != 0 || iVar1 != param_2) &&
     (iVar1 = FUN_02037ac0(param_2), iVar1 != 0)) {
    uVar2 = FUN_02036794(param_2);
    iVar3 = FUN_02039374(param_1,uVar2,0,*(undefined1 *)(param_1 + 0x103));
    if (iVar3 != 0) {
      FUN_02036b30(param_1);
      *(int *)(param_1 + 0x108) = param_2;
      *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 1;
    }
  }
  return iVar3;
}
