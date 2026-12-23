#pragma pseudocode raw

undefined4 FUN_021a932c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  
  iVar12 = (int)*(short *)(param_1 + 0x232);
  uVar14 = 0;
  iVar7 = FUN_021bcf10(iVar12);
  if (*(char *)(iVar7 + 8) != 0x00) {
    iVar7 = FUN_021bcf10(iVar12);
    iVar8 = FUN_021bcf10(iVar12);
    iVar9 = FUN_021bcf10(iVar12);
    iVar10 = FUN_021bcf10(iVar12);
    iVar11 = FUN_021bcf10(iVar12);
    iVar12 = FUN_021bcf10(iVar12);
    iVar13 = 0;
    uVar15 = (uint)DAT_02099f30;
    uVar1 = *(ushort *)(iVar11 + 0x10);
    uVar2 = *(ushort *)(iVar12 + 0x12);
    uVar3 = *(ushort *)(iVar10 + 0x14);
    uVar4 = *(ushort *)(iVar9 + 0x16);
    uVar5 = *(ushort *)(iVar8 + 0x18);
    uVar6 = *(ushort *)(iVar7 + 0x1a);
    iVar7 = 0;
    if (uVar15 != 0) {
      do {
        iVar12 = FUN_0203b95c(iVar7);
        iVar7 = iVar7 + 1;
        iVar13 = iVar13 + (uint)*(ushort *)(iVar12 + 0x82) +
                 (uint)*(ushort *)(iVar12 + 0x86) +
                 (uint)*(ushort *)(iVar12 + 0x88) +
                 (uint)*(ushort *)(iVar12 + 0x8a) +
                 (uint)*(ushort *)(iVar12 + 0x8c) +
                 (uint)*(ushort *)(iVar12 + 0x8e);
      } while (iVar7 < (int)uVar15);
    }
    iVar7 = FUN_02001fe4(iVar13,uVar15);
    if ((int)(((uint)uVar6 +
              (uint)uVar5 +
              (uint)uVar4 + (uint)uVar3 + (uint)uVar1 + (uint)uVar2) * 3) <
        iVar7) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
  }
  return uVar14;
}
