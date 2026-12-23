#pragma pseudocode raw

undefined4 FUN_021aeb6c(int *param_1,uint param_2,int param_3,int *param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  
  iVar6 = 0;
  piVar7 = &DAT_021ff228;
  do {
    if ((char)piVar7[7] != 0x00) {
      uVar2 = (uint)*(byte *)((int)piVar7 + 0x1d);
      bVar8 = uVar2 == 1;
      if (bVar8) {
        uVar2 = (uint)(char)piVar7[0xb];
      }
      if (bVar8 && uVar2 == param_2) {
        lVar1 = (longlong)piVar7[6] * (longlong)piVar7[6] + 0x800;
        uVar2 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
        iVar3 = (int)uVar2 >> 0x1f;
        lVar1 = (longlong)(param_1[2] - piVar7[2]) *
                (longlong)(param_1[2] - piVar7[2]) +
                (longlong)(*param_1 - *piVar7) * (longlong)(*param_1 - *piVar7)
                + (longlong)(param_1[1] - piVar7[1]) *
                  (longlong)(param_1[1] - piVar7[1]) >> 0xc;
        bVar8 = (uint)lVar1 < uVar2;
        iVar4 = (int)((ulonglong)lVar1 >> 0x20);
        if (((int)(iVar4 - (iVar3 + (uint)bVar8)) < 0 !=
             (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar8))) &&
           (param_3 = FUN_0203ea68(param_3 - piVar7[4]),
           param_3 + 0x2d000U < 0x5a000)) {
          FUN_020545a4((int)*(char *)((int)piVar7 + 0x1f));
          FUN_020545cc((int)*(char *)((int)piVar7 + 0x1e));
          FUN_020545f4(0);
          if (param_4 != (int *)0x0) {
            iVar3 = piVar7[1];
            iVar4 = piVar7[2];
            iVar5 = piVar7[3];
            *param_4 = *piVar7;
            param_4[1] = iVar3;
            param_4[2] = iVar4;
            param_4[3] = iVar5;
            iVar3 = piVar7[5];
            iVar4 = piVar7[6];
            iVar5 = piVar7[7];
            param_4[4] = piVar7[4];
            param_4[5] = iVar3;
            param_4[6] = iVar4;
            param_4[7] = iVar5;
            iVar3 = piVar7[9];
            iVar4 = piVar7[10];
            iVar5 = piVar7[0xb];
            param_4[8] = piVar7[8];
            param_4[9] = iVar3;
            param_4[10] = iVar4;
            param_4[0xb] = iVar5;
            param_4[0xc] = piVar7[0xc];
          }
          DAT_021e0b34 = (short)iVar6;
          return 1;
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 0xd;
    if (0x3f < iVar6) {
      return 0;
    }
  } while( true );
}
