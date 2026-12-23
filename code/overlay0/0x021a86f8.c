#pragma pseudocode raw

undefined4 FUN_021a86f8(int param_1,int param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  uVar11 = 0;
  iVar3 = FUN_021a86a8();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_021bb248(0);
    iVar3 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
    uVar1 = *(undefined1 *)(iVar3 + 4);
    iVar3 = FUN_021a85e4();
    if ((uint)((piVar4[1] - *(int *)(param_1 + 0x74)) + iVar3) <
        (uint)(iVar3 << 1)) {
      uVar12 = FUN_021a84f4(uVar1);
      iVar7 = (int)((ulonglong)uVar12 >> 0x20);
      uVar5 = (uint)uVar12;
      iVar10 = *(int *)(param_1 + 0x74) - piVar4[1];
      iVar8 = *(int *)(param_1 + 0x70) - *piVar4;
      iVar3 = *(int *)(param_1 + 0x78) - piVar4[2];
      lVar2 = (longlong)iVar3 * (longlong)iVar3 +
              (longlong)iVar8 * (longlong)iVar8 +
              (longlong)iVar10 * (longlong)iVar10 >> 0xc;
      uVar9 = (uint)lVar2;
      iVar3 = (int)((ulonglong)lVar2 >> 0x20);
      if ((int)(iVar3 - (iVar7 + (uint)(uVar9 < uVar5))) < 0 !=
          (SBORROW4(iVar3,iVar7) !=
          SBORROW4(iVar3 - iVar7,(uint)(uVar9 < uVar5)))) {
        uVar6 = FUN_021a857c(uVar1);
        iVar3 = FUN_021a864c(uVar6,uVar5,iVar7,uVar9,iVar3);
        iVar3 = iVar3 >> 1;
        if ((param_2 != 0) && (0xb4000 < iVar3)) {
          iVar3 = 0xb4000;
        }
        iVar8 = *(int *)(param_1 + 0x8c);
        iVar7 = FUN_0203ea9c(param_1 + 0x70,piVar4);
        iVar7 = FUN_0203ea68(iVar8 - iVar7);
        if ((uint)(iVar7 + iVar3) < (uint)(iVar3 << 1)) {
          uVar11 = 1;
        }
      }
    }
  }
  return uVar11;
}
