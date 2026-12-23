#pragma pseudocode raw

undefined4 FUN_021af0e0(int param_1,int *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  
  piVar7 = &DAT_021ff228;
  iVar6 = 0;
  do {
    if ((char)piVar7[7] != 0x00) {
      uVar4 = (uint)*(byte *)((int)piVar7 + 0x1d);
      bVar10 = uVar4 == 3;
      if (bVar10) {
        uVar4 = (uint)(char)piVar7[10];
      }
      bVar11 = bVar10 && uVar4 == 0;
      if (bVar10 && uVar4 == 0) {
        bVar11 = (char)piVar7[8] == 0x00;
      }
      if (bVar11) {
        iVar8 = *(int *)(param_1 + 0x74) - piVar7[1];
        iVar5 = *(int *)(param_1 + 0x70) - *piVar7;
        lVar1 = (longlong)(piVar7[6] << 1) * (longlong)(piVar7[6] << 1) + 0x800;
        iVar9 = *(int *)(param_1 + 0x78) - piVar7[2];
        uVar4 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
        lVar1 = (longlong)iVar9 * (longlong)iVar9 +
                (longlong)iVar5 * (longlong)iVar5 +
                (longlong)iVar8 * (longlong)iVar8 >> 0xc;
        iVar5 = (int)uVar4 >> 0x1f;
        bVar10 = (uint)lVar1 < uVar4;
        iVar8 = (int)((ulonglong)lVar1 >> 0x20);
        if ((int)(iVar8 - (iVar5 + (uint)bVar10)) < 0 !=
            (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)bVar10))) {
          uVar2 = FUN_021aef3c(3,(int)*(char *)((int)piVar7 + 0x1e),2);
          uVar3 = FUN_021aef3c(3,(int)*(char *)((int)piVar7 + 0x1e),1);
          FUN_021ac464(param_1,piVar7,uVar2,uVar3);
          if (param_2 != (int *)0x0) {
            iVar5 = piVar7[1];
            iVar8 = piVar7[2];
            iVar9 = piVar7[3];
            *param_2 = *piVar7;
            param_2[1] = iVar5;
            param_2[2] = iVar8;
            param_2[3] = iVar9;
            iVar5 = piVar7[5];
            iVar8 = piVar7[6];
            iVar9 = piVar7[7];
            param_2[4] = piVar7[4];
            param_2[5] = iVar5;
            param_2[6] = iVar8;
            param_2[7] = iVar9;
            iVar5 = piVar7[9];
            iVar8 = piVar7[10];
            iVar9 = piVar7[0xb];
            param_2[8] = piVar7[8];
            param_2[9] = iVar5;
            param_2[10] = iVar8;
            param_2[0xb] = iVar9;
            param_2[0xc] = piVar7[0xc];
          }
          DAT_021e0b34 = (short)iVar6;
          return 1;
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 0xd;
  } while (iVar6 < 0x40);
  return 0;
}
