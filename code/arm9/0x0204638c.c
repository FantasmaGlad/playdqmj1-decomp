#pragma pseudocode raw

void FUN_0204638c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int in_r12;
  bool bVar5;
  
  iVar2 = FUN_02046fb8();
  bVar5 = *(char *)(iVar2 + 0x31) == 0x01;
  if (bVar5) {
    in_r12 = 1;
  }
  uVar1 = (uint)(*(byte *)(iVar2 + 0x4e) >> 1);
  if (!bVar5) {
    in_r12 = 2;
  }
  iVar3 = (uint)*(byte *)(iVar2 + 0x4f) * in_r12 + *(byte *)(iVar2 + 0x4d) + 1;
  if ((*(byte *)(iVar2 + 0x34) & 1) == 0) {
    return;
  }
  *(undefined1 *)(iVar2 + 0x34) = 0;
  uVar4 = *(ushort *)(iVar2 + 0x38) | *(ushort *)(iVar2 + 0x36) & 0xf000;
  if (*(char *)(iVar2 + 0x31) == 0x00) {
    uVar4 = uVar4 + 0x803;
  }
  *(ushort *)(*(int *)(iVar2 + 0x14) + (uVar1 + iVar3 * 0x20) * 2) = uVar4;
  *(ushort *)(*(int *)(iVar2 + 0x14) + (uVar1 + 1 + iVar3 * 0x20) * 2) =
       uVar4 | 0x400;
  FUN_02007c80(*(undefined4 *)(iVar2 + 0x14),0x800);
  FUN_02009550(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x10),0x800
              );
  return;
}
