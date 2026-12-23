#pragma pseudocode raw

void FUN_02046248(void)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int in_r3;
  int iVar9;
  bool bVar10;
  
  iVar6 = FUN_02046fb8();
  bVar10 = *(char *)(iVar6 + 0x31) == 0x01;
  if (bVar10) {
    in_r3 = 1;
  }
  if (!bVar10) {
    in_r3 = 2;
  }
  uVar1 = (uint)(*(byte *)(iVar6 + 0x4e) >> 1);
  iVar9 = (uint)*(byte *)(iVar6 + 0x4f) * in_r3 + *(byte *)(iVar6 + 0x4d) + 1;
  iVar7 = FUN_0203e5b0();
  bVar2 = *(byte *)(iVar6 + 0x34);
  if ((bVar2 & 1) == 0) {
    return;
  }
  bVar8 = (bVar2 >> 1) + 1;
  bVar3 = (&DAT_02074a53)[iVar7];
  bVar4 = bVar8 & 0x7f;
  *(byte *)(iVar6 + 0x34) = bVar2 & 1 | bVar8 * 0x02;
  if ((bVar3 - 1 & bVar4) != 0) {
    return;
  }
  uVar5 = *(ushort *)(iVar6 + 0x38) | *(ushort *)(iVar6 + 0x36) & 0xf000;
  if ((bVar3 & bVar4) == 0) {
    if (*(char *)(iVar6 + 0x31) == 0x00) {
      uVar5 = uVar5 + 7;
    }
    else {
      uVar5 = uVar5 + 0x1f;
    }
  }
  else if (*(char *)(iVar6 + 0x31) == 0x00) {
    uVar5 = uVar5 + 0x803;
  }
  *(ushort *)(*(int *)(iVar6 + 0x14) + (uVar1 + iVar9 * 0x20) * 2) = uVar5;
  *(ushort *)(*(int *)(iVar6 + 0x14) + (uVar1 + 1 + iVar9 * 0x20) * 2) =
       uVar5 | 0x400;
  FUN_02007c80(*(undefined4 *)(iVar6 + 0x14),0x800);
  if (*(int *)(iVar6 + 0x10) == 0) {
    return;
  }
  FUN_02009550(*(undefined4 *)(iVar6 + 0x14),*(int *)(iVar6 + 0x10),0x800);
  return;
}
