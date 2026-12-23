#pragma pseudocode raw

void FUN_02044784(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar9 = (uint)*(byte *)(param_1 + 0x4f);
  uVar7 = (uint)*(byte *)(param_1 + 0x4d);
  if (1 < *(byte *)(param_1 + 0x31)) {
    uVar9 = uVar9 * 2 - 1;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x4c);
  uVar5 = *(byte *)(param_1 + 0x2f) & 0xfffffffd;
  *(char *)(param_1 + 0x2f) = (char)uVar5;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  if (*(byte *)(param_1 + 0x31) < 2) {
    uVar7 = 1;
  }
  switch(*(undefined1 *)(param_1 + 0x31)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    goto LAB_020447e4;
  case 3:
LAB_020447e4:
    uVar9 = uVar7 + 3;
    uVar5 = uVar7 + 5;
    if (uVar9 < uVar5) {
      uVar3 = uVar6 + 1;
      uVar8 = uVar3 + *(byte *)(param_1 + 0x4e);
      iVar10 = uVar9 * 0x20;
      uVar7 = uVar9;
      do {
        uVar6 = uVar3;
        if (uVar3 < uVar8) {
          do {
            sVar2 = (short)uVar6;
            iVar1 = uVar6 * 2;
            uVar6 = uVar6 + 1;
            *(short *)(iVar1 + *(int *)(param_1 + 0x14) + iVar10 * 2) =
                 ((short)uVar7 - (short)uVar9) +
                 *(short *)(param_1 + 0x42) + (sVar2 - (short)uVar3) * 2;
          } while ((int)uVar6 < (int)uVar8);
        }
        uVar7 = uVar7 + 1;
        iVar10 = iVar10 + 0x20;
      } while ((int)uVar7 < (int)uVar5);
    }
  default:
    goto switchD_020447cc_default;
  }
  uVar8 = uVar6 + 1;
  uVar3 = uVar8 + *(byte *)(param_1 + 0x4e);
  uVar9 = uVar7 + 1 + uVar9;
  uVar7 = uVar8;
  uVar5 = uVar9;
  if (uVar8 < uVar3) {
    do {
      uVar6 = uVar7 * 2;
      uVar4 = uVar7 + 1;
      uVar5 = *(int *)(param_1 + 0x14) + uVar9 * 0x40;
      *(short *)(uVar6 + uVar5) =
           *(short *)(param_1 + 0x42) + ((short)uVar7 - (short)uVar8);
      uVar7 = uVar4;
    } while ((int)uVar4 < (int)uVar3);
  }
switchD_020447cc_default:
  FUN_02007c80(*(undefined4 *)(param_1 + 0x14),0x800,uVar5,uVar6,param_4);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_02009550(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x10),0x800)
    ;
  }
  if (*(byte *)(param_1 + 0x28) < *(byte *)(param_1 + 0x3a)) {
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  else {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x28);
  }
  *(ushort *)(param_1 + 0x3e) = (ushort)*(byte *)(param_1 + 0x3a) << 3;
  *(byte *)(param_1 + 0x2f) =
       *(byte *)(param_1 + 0x2f) & 0x3f | (*(byte *)(param_1 + 0x2f) >> 7) << 6;
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return;
}
