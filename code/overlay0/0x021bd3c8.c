#pragma pseudocode raw

int FUN_021bd3c8(void)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  
  piVar2 = (int *)FUN_021abc70(0);
  piVar3 = (int *)FUN_021abc8c(0);
  uVar5 = piVar3[1] - piVar2[1];
  uVar6 = *piVar3 - *piVar2;
  iVar13 = 0;
  uVar4 = piVar3[2] - piVar2[2];
  puVar14 = &DAT_02208d14;
  iVar12 = 0;
  do {
    if (puVar14[0x100] != 0x00) {
      iVar7 = piVar2[1] - *(int *)(puVar14 + 0x74);
      iVar8 = *piVar2 - *(int *)(puVar14 + 0x70);
      iVar18 = piVar2[2] - *(int *)(puVar14 + 0x78);
      lVar1 = (longlong)iVar18 * (longlong)iVar18 +
              (longlong)iVar8 * (longlong)iVar8 +
              (longlong)iVar7 * (longlong)iVar7 >> 0xc;
      if ((int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((uint)lVar1 < 0x9c4000))
      {
        uVar19 = *(int *)(puVar14 + 0x70) - *piVar2;
        uVar10 = *(int *)(puVar14 + 0x74) - piVar2[1];
        uVar15 = *(int *)(puVar14 + 0x78) - piVar2[2];
        uVar9 = (uint)((ulonglong)uVar15 * (ulonglong)uVar4);
        uVar16 = (uint)((ulonglong)uVar19 * (ulonglong)uVar6);
        uVar20 = (uint)((ulonglong)uVar10 * (ulonglong)uVar5);
        uVar17 = uVar16 + uVar20;
        uVar11 = uVar9 + uVar17;
        if (0 < (int)(uVar11 + 0x800 >> 0xc |
                     (((int)uVar4 >> 0x1f) * uVar15 +
                      uVar4 * ((int)uVar15 >> 0x1f) +
                      (int)((ulonglong)uVar15 * (ulonglong)uVar4 >> 0x20) +
                      ((int)uVar6 >> 0x1f) * uVar19 +
                      uVar6 * ((int)uVar19 >> 0x1f) +
                      (int)((ulonglong)uVar19 * (ulonglong)uVar6 >> 0x20) +
                      ((int)uVar5 >> 0x1f) * uVar10 +
                      uVar5 * ((int)uVar10 >> 0x1f) +
                      (int)((ulonglong)uVar10 * (ulonglong)uVar5 >> 0x20) +
                      (uint)CARRY4(uVar16,uVar20) + (uint)CARRY4(uVar9,uVar17) +
                     (uint)(0xfffff7ff < uVar11)) * 0x100000)) {
          FUN_0203fec0(0,puVar14,0xffffffff);
          iVar13 = iVar13 + 1;
        }
      }
    }
    puVar14 = puVar14 + 0x108;
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0x10);
  return iVar13;
}
