#pragma pseudocode raw

undefined4 FUN_021aea40(int *param_1,uint param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  
  piVar7 = &DAT_021ff228;
  iVar6 = 0;
  do {
    if ((char)piVar7[7] != 0x00) {
      uVar4 = (uint)*(byte *)((int)piVar7 + 0x1d);
      bVar8 = uVar4 == 0;
      if (bVar8) {
        uVar4 = (uint)(char)piVar7[0xb];
      }
      if (bVar8 && uVar4 == param_2) {
        lVar1 = (longlong)piVar7[6] * (longlong)piVar7[6] + 0x800;
        uVar4 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
        lVar1 = (longlong)(param_1[2] - piVar7[2]) *
                (longlong)(param_1[2] - piVar7[2]) +
                (longlong)(*param_1 - *piVar7) * (longlong)(*param_1 - *piVar7)
                + (longlong)(param_1[1] - piVar7[1]) *
                  (longlong)(param_1[1] - piVar7[1]) >> 0xc;
        iVar2 = (int)uVar4 >> 0x1f;
        bVar8 = (uint)lVar1 < uVar4;
        iVar3 = (int)((ulonglong)lVar1 >> 0x20);
        if ((int)(iVar3 - (iVar2 + (uint)bVar8)) < 0 !=
            (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar8))) {
          if (*(char *)((int)piVar7 + 0x2d) != 0x00) {
            return 0;
          }
          FUN_020545a4((int)*(char *)((int)piVar7 + 0x1f));
          FUN_020545cc((int)*(char *)((int)piVar7 + 0x1e));
          FUN_020545f4((int)*(char *)((int)piVar7 + 0x2a));
          if (param_3 != (int *)0x0) {
            iVar2 = piVar7[1];
            iVar3 = piVar7[2];
            iVar5 = piVar7[3];
            *param_3 = *piVar7;
            param_3[1] = iVar2;
            param_3[2] = iVar3;
            param_3[3] = iVar5;
            iVar2 = piVar7[5];
            iVar3 = piVar7[6];
            iVar5 = piVar7[7];
            param_3[4] = piVar7[4];
            param_3[5] = iVar2;
            param_3[6] = iVar3;
            param_3[7] = iVar5;
            iVar2 = piVar7[9];
            iVar3 = piVar7[10];
            iVar5 = piVar7[0xb];
            param_3[8] = piVar7[8];
            param_3[9] = iVar2;
            param_3[10] = iVar3;
            param_3[0xb] = iVar5;
            param_3[0xc] = piVar7[0xc];
          }
          DAT_021e0b34 = (undefined2)iVar6;
          FUN_021ae92c(piVar7[4]);
          return 1;
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 0xd;
  } while (iVar6 < 0x40);
  return 0;
}
