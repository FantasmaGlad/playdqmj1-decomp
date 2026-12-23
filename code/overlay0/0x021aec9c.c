#pragma pseudocode raw

undefined4 FUN_021aec9c(int *param_1,int param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  
  piVar6 = &DAT_021ff228;
  iVar5 = 0;
  do {
    if (((char)piVar6[7] != 0x00) && (*(char *)((int)piVar6 + 0x1d) == 0x04))
    {
      lVar1 = (longlong)piVar6[6] * (longlong)piVar6[6] + 0x800;
      uVar7 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
      lVar1 = (longlong)(param_1[2] - piVar6[2]) *
              (longlong)(param_1[2] - piVar6[2]) +
              (longlong)(*param_1 - *piVar6) * (longlong)(*param_1 - *piVar6) +
              (longlong)(param_1[1] - piVar6[1]) *
              (longlong)(param_1[1] - piVar6[1]) >> 0xc;
      iVar2 = (int)uVar7 >> 0x1f;
      bVar8 = (uint)lVar1 < uVar7;
      iVar3 = (int)((ulonglong)lVar1 >> 0x20);
      if (((int)(iVar3 - (iVar2 + (uint)bVar8)) < 0 !=
           (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar8))) &&
         (param_2 = FUN_0203ea68(param_2 - piVar6[4]),
         param_2 + 0x2d000U < 0x5a000)) {
        FUN_02047e18(*(undefined1 *)((int)piVar6 + 0x21));
        FUN_020482b8(piVar6,piVar6 + 3);
        DAT_021fff58 = *(undefined1 *)((int)piVar6 + 0x22);
        DAT_021fff59 = 0;
        if (param_3 != (int *)0x0) {
          iVar2 = piVar6[1];
          iVar3 = piVar6[2];
          iVar4 = piVar6[3];
          *param_3 = *piVar6;
          param_3[1] = iVar2;
          param_3[2] = iVar3;
          param_3[3] = iVar4;
          iVar2 = piVar6[5];
          iVar3 = piVar6[6];
          iVar4 = piVar6[7];
          param_3[4] = piVar6[4];
          param_3[5] = iVar2;
          param_3[6] = iVar3;
          param_3[7] = iVar4;
          iVar2 = piVar6[9];
          iVar3 = piVar6[10];
          iVar4 = piVar6[0xb];
          param_3[8] = piVar6[8];
          param_3[9] = iVar2;
          param_3[10] = iVar3;
          param_3[0xb] = iVar4;
          param_3[0xc] = piVar6[0xc];
        }
        DAT_021e0b34 = (short)iVar5;
        return 1;
      }
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 0xd;
    if (0x3f < iVar5) {
      return 0;
    }
  } while( true );
}
