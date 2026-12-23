#pragma pseudocode raw

void FUN_02042fb8(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar8 = param_4;
  iVar5 = FUN_02046fb8();
  *(char *)(iVar5 + 0x4c) = (char)param_1;
  *(char *)(iVar5 + 0x4d) = (char)param_2;
  *(char *)(iVar5 + 0x4e) = (char)param_3;
  *(char *)(iVar5 + 0x4f) = (char)param_4;
  uVar7 = (uint)*(ushort *)(iVar5 + 0x36);
  uVar3 = DAT_02166c98 & 0x3ff;
  uVar6 = (uVar7 & 0x7ff) >> 10;
  uVar1 = (uVar7 & 0xfff) >> 0xb;
  uVar2 = *(ushort *)(iVar5 + 0x36) >> 0xc;
  uVar7 = uVar7 & 0x3ff | uVar6 << 10 | uVar1 << 0xb | (uint)uVar2 << 0xc;
  if (param_5 == 0x00) {
    FUN_02046464(param_1,param_2,param_3 + 2U & 0xff,param_4 * 2 + 1U & 0xff);
    iVar8 = param_2 + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 + param_4 * 2;
    if (iVar8 < param_2) {
      iVar9 = iVar8 * 0x20;
      iVar10 = param_1;
      iVar11 = iVar8;
      do {
        for (; iVar10 < param_1 + param_3; iVar10 = iVar10 + 1) {
          *(ushort *)(iVar10 * 2 + *(int *)(iVar5 + 0x14) + iVar9 * 2) =
               uVar3 + 1 | (ushort)(uVar6 << 10) | (ushort)(uVar1 << 0xb) |
               uVar2 << 0xc;
        }
        iVar11 = iVar11 + 1;
        iVar9 = iVar9 + 0x20;
        iVar10 = param_1;
      } while (iVar11 < param_2);
    }
    if (iVar8 < param_2) {
      iVar9 = iVar8 * 0x20;
      iVar10 = param_1;
      do {
        for (; iVar10 < param_1 + param_3; iVar10 = iVar10 + 1) {
          *(short *)(iVar10 * 2 + *(int *)(iVar5 + 0x14) + iVar9 * 2) =
               (short)uVar7;
          uVar7 = uVar7 + 1 & 0xffff;
        }
        iVar8 = iVar8 + 2;
        iVar9 = iVar9 + 0x40;
        iVar10 = param_1;
      } while (iVar8 < param_2);
    }
  }
  else if (param_5 == 0x01) {
    FUN_02046768(param_1,param_2,param_3 + 2U & 0xff,param_4 * 2 + 1U & 0xff,
                 *(undefined4 *)(iVar5 + 0x48),param_1,iVar8);
    iVar10 = param_2 + 1;
    iVar8 = param_1 + 1;
    iVar9 = param_2 + param_4 * 2;
    if (iVar10 < iVar9) {
      iVar11 = iVar10 * 0x20;
      iVar4 = iVar8;
      do {
        for (; iVar4 < iVar8 + param_3; iVar4 = iVar4 + 1) {
          *(short *)(iVar4 * 2 + *(int *)(iVar5 + 0x14) + iVar11 * 2) =
               (short)uVar7;
          uVar7 = uVar7 + 1 & 0xffff;
        }
        iVar10 = iVar10 + 2;
        iVar11 = iVar11 + 0x40;
        iVar4 = iVar8;
      } while (iVar10 < iVar9);
    }
    FUN_02046a28(param_1,param_2 - 1U & 0xff);
  }
  else if (param_5 == 0x02) {
    FUN_02046768(param_1,param_2,param_3 + 2U & 0xff,param_4 * 2 + 2U & 0xff,
                 *(undefined4 *)(iVar5 + 0x48),param_1,iVar8);
    iVar10 = param_2 + 1;
    iVar8 = param_1 + 1;
    iVar9 = iVar10 + param_4 * 2;
    if (iVar10 < iVar9) {
      iVar11 = iVar10 * 0x20;
      iVar4 = iVar8;
      do {
        for (; iVar4 < iVar8 + param_3; iVar4 = iVar4 + 1) {
          uVar6 = uVar7 + 1;
          *(short *)(*(int *)(iVar5 + 0x14) + (iVar11 + iVar4) * 2) =
               (short)uVar7;
          uVar7 = (uVar6 & 0xffff) + 1 & 0xffff;
          *(short *)(*(int *)(iVar5 + 0x14) + (iVar11 + iVar4) * 2 + 0x40) =
               (short)uVar6;
        }
        iVar10 = iVar10 + 2;
        iVar11 = iVar11 + 0x40;
        iVar4 = iVar8;
      } while (iVar10 < iVar9);
    }
    FUN_02046a28(param_1,param_2 - 1U & 0xff);
  }
  FUN_02007c80(*(undefined4 *)(iVar5 + 0x14),0x800);
  if (*(int *)(iVar5 + 0x10) == 0) {
    return;
  }
  FUN_02009550(*(undefined4 *)(iVar5 + 0x14),*(int *)(iVar5 + 0x10),0x800);
  return;
}
