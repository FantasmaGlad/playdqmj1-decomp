#pragma pseudocode raw

undefined4 FUN_021b9e08(int *param_1,int *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  
  puVar9 = &DAT_02201ae8;
  iVar8 = 0;
  do {
    cVar1 = 0x00;
    if (puVar9[0x230] != 0x00) {
      cVar1 = puVar9[0x255];
    }
    if (puVar9[0x230] != 0x00 && cVar1 != 0x03) {
      iVar4 = *(int *)(puVar9 + 0x74) - param_1[1];
      iVar7 = *(int *)(puVar9 + 0x70) - *param_1;
      lVar3 = (longlong)*(int *)(puVar9 + 0x24c) *
              (longlong)*(int *)(puVar9 + 0x24c) + 0x800;
      iVar5 = *(int *)(puVar9 + 0x78) - param_1[2];
      lVar2 = (longlong)iVar5 * (longlong)iVar5 +
              (longlong)iVar7 * (longlong)iVar7 +
              (longlong)iVar4 * (longlong)iVar4;
      uVar6 = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) << 0x14;
      if (((int)uVar6 <
           (int)((uint)lVar3 >> 0xc | (int)((ulonglong)lVar3 >> 0x20) * 0x100000
                )) &&
         (iVar7 = *(int *)(puVar9 + 0x74) - param_2[1],
         iVar4 = *(int *)(puVar9 + 0x70) - *param_2,
         iVar5 = *(int *)(puVar9 + 0x78) - param_2[2],
         lVar2 = (longlong)iVar5 * (longlong)iVar5 +
                 (longlong)iVar4 * (longlong)iVar4 +
                 (longlong)iVar7 * (longlong)iVar7,
         (int)uVar6 <=
         (int)((uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) << 0x14))) {
        return 1;
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 0x278;
    if (0x1f < iVar8) {
      return 0;
    }
  } while( true );
}
