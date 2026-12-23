#pragma pseudocode raw

void FUN_02046174(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_02046fb8();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  bVar6 = *(char *)(iVar3 + 0x31) == 0x01;
  if (bVar6) {
    iVar4 = 1;
  }
  if (!bVar6) {
    iVar4 = 2;
  }
  *(undefined1 *)(iVar3 + 0x34) = 1;
  uVar1 = (uint)(*(byte *)(iVar3 + 0x4e) >> 1);
  iVar4 = (uint)*(byte *)(iVar3 + 0x4f) * iVar4 + *(byte *)(iVar3 + 0x4d) + 1;
  uVar2 = *(ushort *)(iVar3 + 0x38) | *(ushort *)(iVar3 + 0x36) & 0xf000;
  if (*(char *)(iVar3 + 0x31) == 0x00) {
    uVar2 = uVar2 + 7;
  }
  else {
    uVar2 = uVar2 + 0x1f;
  }
  iVar5 = *(int *)(iVar3 + 0x14);
  *(ushort *)(iVar5 + (uVar1 + iVar4 * 0x20) * 2) = uVar2;
  *(ushort *)(*(int *)(iVar3 + 0x14) + (uVar1 + 1 + iVar4 * 0x20) * 2) =
       uVar2 | 0x400;
  FUN_02007c80(*(undefined4 *)(iVar3 + 0x14),0x800,uVar2 | 0x400,iVar5,in_r3);
  if (*(int *)(iVar3 + 0x10) == 0) {
    return;
  }
  FUN_02009550(*(undefined4 *)(iVar3 + 0x14),*(int *)(iVar3 + 0x10),0x800);
  return;
}
