#pragma pseudocode raw

undefined4
FUN_021b9ee4(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  
  puVar8 = &DAT_02201ae8;
  iVar7 = 0;
  do {
    cVar2 = 0x00;
    if (puVar8[0x230] != 0x00) {
      cVar2 = puVar8[0x182];
    }
    if (puVar8[0x230] != 0x00 && cVar2 != 0x00) {
      iVar5 = *(int *)(puVar8 + 0x24c) * 3 >> 1;
      lVar3 = (longlong)iVar5 * (longlong)iVar5 + 0x800;
      uVar4 = (uint)lVar3 >> 0xc | (int)((ulonglong)lVar3 >> 0x20) * 0x100000;
      lVar3 = (longlong)(*(int *)(puVar8 + 0x78) - param_1[2]) *
              (longlong)(*(int *)(puVar8 + 0x78) - param_1[2]) +
              (longlong)(*(int *)(puVar8 + 0x70) - *param_1) *
              (longlong)(*(int *)(puVar8 + 0x70) - *param_1) +
              (longlong)(*(int *)(puVar8 + 0x74) - param_1[1]) *
              (longlong)(*(int *)(puVar8 + 0x74) - param_1[1]) >> 0xc;
      uVar6 = (uint)lVar3;
      iVar5 = (int)uVar4 >> 0x1f;
      iVar1 = (int)((ulonglong)lVar3 >> 0x20);
      if ((int)(iVar1 - (iVar5 + (uint)(uVar6 < uVar4))) < 0 !=
          (SBORROW4(iVar1,iVar5) !=
          SBORROW4(iVar1 - iVar5,(uint)(uVar6 < uVar4)))) {
        iVar5 = FUN_0203ea9c(param_1,puVar8 + 0x70,uVar6,iVar5,param_4);
        param_2 = FUN_0203ea68(param_2 - iVar5);
        if (param_2 + 0x2d000U < 0x5a000) {
          DAT_021e0cc8 = (undefined1)iVar7;
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = &DAT_02201ae8 + iVar7 * 0x278;
          }
          return 1;
        }
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0x278;
  } while (iVar7 < 0x20);
  return 0;
}
