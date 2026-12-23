#pragma pseudocode raw

undefined4
FUN_021c6480(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [36];
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x1bc) < 0) {
    return 0;
  }
  uStack_10 = param_4;
  FUN_0204026c(param_1,*(int *)(param_1 + 0x1bc),
               **(undefined4 **)(param_1 + 0x60),&uStack_40);
  lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)uStack_40 + 0x800;
  uStack_40 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)uStack_3c + 0x800;
  uStack_3c = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)uStack_38 + 0x800;
  uStack_38 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  FUN_02000c9c(auStack_34);
  FUN_0203e9b0(auStack_34,*(undefined4 *)(param_1 + 0x8c));
  FUN_02000ff0(&uStack_40,auStack_34,&uStack_40);
  iVar2 = *(int *)(param_1 + 0x74);
  iVar3 = *(int *)(param_1 + 0x78);
  *param_2 = uStack_40 + *(int *)(param_1 + 0x70);
  param_2[1] = uStack_3c + iVar2;
  param_2[2] = uStack_38 + iVar3;
  return 1;
}
