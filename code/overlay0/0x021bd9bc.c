#pragma pseudocode raw

void FUN_021bd9bc(int param_1,int param_2,int param_3,uint param_4,char param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar10 = param_4;
  iVar2 = FUN_02046fb8();
  *(char *)(iVar2 + 0x4c) = (char)param_1;
  *(char *)(iVar2 + 0x4d) = (char)param_2;
  *(char *)(iVar2 + 0x4e) = (char)param_3;
  *(char *)(iVar2 + 0x4f) = (char)param_4;
  uVar1 = *(ushort *)(iVar2 + 0x36);
  uVar6 = uVar1 & 0x7ff;
  uVar7 = (uint)(uVar1 >> 0xc);
  uVar3 = uVar1 & 0xfff | uVar7 << 0xc;
  if (param_5 == 0x00) {
    iVar8 = 0;
    if (0 < (int)param_4) {
      uVar7 = 0;
      do {
        iVar9 = 0;
        uVar5 = uVar3;
        if (0 < param_3) {
          do {
            iVar4 = iVar9 + param_2 * 0x20;
            iVar9 = iVar9 + 1;
            uVar6 = (uVar5 + 1) * 0x10000;
            uVar3 = uVar5 + 1 & 0xffff;
            *(short *)(*(int *)(iVar2 + 0x14) + (param_1 + iVar4) * 2) =
                 (short)uVar5;
            uVar5 = uVar3;
          } while (iVar9 < param_3);
        }
        iVar8 = iVar8 + 1;
        param_2 = param_2 + 1;
      } while (iVar8 < (int)param_4);
    }
  }
  else if (param_5 == 0x02 || param_5 == 0x03) {
    iVar8 = 0;
    if ((param_4 & 0x7f) != 0) {
      do {
        iVar9 = 0;
        if (0 < param_3) {
          do {
            uVar7 = param_1 + iVar9 + param_2 * 0x20;
            uVar5 = uVar3 + 1;
            iVar9 = iVar9 + 1;
            uVar6 = *(uint *)(iVar2 + 0x14);
            *(short *)(uVar6 + uVar7 * 2) = (short)uVar3;
            uVar3 = (uVar5 & 0xffff) + 1 & 0xffff;
            *(short *)(*(int *)(iVar2 + 0x14) + uVar7 * 2 + 0x40) = (short)uVar5
            ;
          } while (iVar9 < param_3);
        }
        iVar8 = iVar8 + 2;
        param_2 = param_2 + 2;
      } while (iVar8 < (int)((param_4 & 0x7f) * 2));
    }
  }
  FUN_02007c80(*(undefined4 *)(iVar2 + 0x14),0x800,uVar6,uVar7,uVar10);
  FUN_02009550(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x10),0x800
              );
  return;
}
