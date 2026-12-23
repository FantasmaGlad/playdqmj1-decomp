#pragma pseudocode raw

void FUN_020432c4(int param_1,int param_2,int param_3,int param_4,byte param_5,
                 ushort param_6,uint param_7)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = param_4;
  iVar3 = FUN_02046fb8();
  uVar1 = *(ushort *)(iVar3 + 0x36);
  if (param_7 == 0) {
    param_7 = param_3 * param_4 & 0xffff;
  }
  uVar6 = (uint)param_5;
  uVar7 = uVar1 & 0x7ff;
  uVar5 = uVar1 & 0xfff | (uint)(uVar1 >> 0xc) << 0xc;
  iVar4 = 0;
  if (uVar6 < 2) {
    param_4 = param_2 + param_4;
    uVar6 = param_1 + param_3;
    if (param_2 < param_4) {
      iVar10 = param_2 << 5;
      iVar9 = param_1;
      do {
        for (; iVar9 < (int)uVar6; iVar9 = iVar9 + 1) {
          uVar8 = uVar5;
          if (((int)(uint)param_6 <= iVar4) &&
             (iVar4 < (int)(param_6 + param_7))) {
            uVar8 = uVar5 + 1 & 0xffff;
            *(short *)(iVar9 * 2 + *(int *)(iVar3 + 0x14) + iVar10 * 2) =
                 (short)uVar5;
            uVar7 = uVar5;
          }
          iVar4 = iVar4 + 1;
          uVar5 = uVar8;
        }
        param_2 = param_2 + 1;
        iVar10 = iVar10 + 0x20;
        iVar9 = param_1;
      } while (param_2 < param_4);
    }
  }
  else if (uVar6 == 2) {
    iVar10 = param_2 + param_4 * 2;
    if (param_2 < iVar10) {
      iVar9 = param_2 << 5;
      iVar2 = param_1;
      do {
        for (; iVar2 < param_1 + param_3; iVar2 = iVar2 + 1) {
          if (((int)(uint)param_6 <= iVar4) &&
             (iVar4 < (int)(param_6 + param_7))) {
            uVar8 = uVar5 + 1;
            uVar7 = uVar8 & 0xffff;
            *(short *)(iVar2 * 2 + *(int *)(iVar3 + 0x14) + iVar9 * 2) =
                 (short)uVar5;
            uVar6 = (uVar7 + 1) * 0x10000;
            uVar5 = uVar7 + 1 & 0xffff;
            *(short *)(*(int *)(iVar3 + 0x14) + iVar9 * 2 + iVar2 * 2 + 0x40) =
                 (short)uVar8;
          }
          iVar4 = iVar4 + 1;
        }
        param_2 = param_2 + 2;
        iVar9 = iVar9 + 0x40;
        iVar2 = param_1;
      } while (param_2 < iVar10);
    }
  }
  FUN_02007c80(*(undefined4 *)(iVar3 + 0x14),0x800,uVar6,uVar7,iVar11);
  if (*(int *)(iVar3 + 0x10) == 0) {
    return;
  }
  FUN_02009550(*(undefined4 *)(iVar3 + 0x14),*(int *)(iVar3 + 0x10),0x800);
  return;
}
