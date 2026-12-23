#pragma pseudocode raw

void FUN_021c7770(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_38 [36];
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  if (*(int *)(param_1 + 0x1bc) < 0) {
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x78);
    return;
  }
  iVar2 = FUN_0204026c(param_1,*(int *)(param_1 + 0x1bc),
                       **(undefined4 **)(param_1 + 0x60),&uStack_14);
  if (iVar2 == 0) {
    return;
  }
  lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)uStack_14 + 0x800;
  uStack_14 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)uStack_10 + 0x800;
  uStack_10 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)uStack_c + 0x800;
  uStack_c = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  FUN_02000c9c(auStack_38);
  FUN_0203e9b0(auStack_38,*(undefined4 *)(param_1 + 0x8c));
  FUN_02000ff0(&uStack_14,auStack_38,&uStack_14);
  *(uint *)(param_1 + 0x1a0) = uStack_14 + *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x74);
  *(uint *)(param_1 + 0x1a8) = uStack_c + *(int *)(param_1 + 0x78);
  return;
}
