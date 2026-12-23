#pragma pseudocode raw

void FUN_02046bdc(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  
  iVar6 = FUN_02046fb8();
  uVar2 = *(ushort *)(iVar6 + 0x36);
  uVar2 = *(ushort *)(iVar6 + 0x38) | uVar2 & 0x400 | uVar2 & 0x800 |
          uVar2 & 0xf000;
  uVar7 = (ushort)*(byte *)(iVar6 + 0x4c);
  uVar9 = (ushort)*(byte *)(iVar6 + 0x4d);
  uVar4 = (ushort)*(byte *)(iVar6 + 0x4e);
  uVar8 = (ushort)*(byte *)(iVar6 + 0x4f);
  switch(*(undefined1 *)(iVar6 + 0x31)) {
  case 0:
    uVar8 = uVar8 * 2 + 1 + uVar9;
    if (uVar9 < uVar8) {
      uVar3 = uVar7;
      do {
        for (; uVar3 < (ushort)(uVar7 + uVar4 + 2); uVar3 = uVar3 + 1) {
          *(ushort *)
           (*(int *)(iVar6 + 0x14) + (uint)(ushort)(uVar3 + uVar9 * 0x20) * 2) =
               uVar2;
        }
        uVar9 = uVar9 + 1;
        uVar3 = uVar7;
      } while (uVar9 < uVar8);
    }
    break;
  case 1:
    uVar8 = uVar8 * 2 + 1 + uVar9;
    if (uVar9 < uVar8) {
      uVar3 = uVar7;
      uVar5 = uVar9;
      do {
        for (; uVar3 < (ushort)(uVar7 + uVar4 + 2); uVar3 = uVar3 + 1) {
          iVar1 = (uint)(ushort)(uVar3 + uVar5 * 0x20) * 2;
          *(ushort *)(*(int *)(iVar6 + 0x14) + iVar1) = uVar2;
          *(ushort *)(*(int *)(iVar6 + 0x1c) + iVar1) = uVar2;
        }
        uVar5 = uVar5 + 1;
        uVar3 = uVar7;
      } while (uVar5 < uVar8);
    }
    uVar4 = 0;
    if (*(char *)(iVar6 + 0x58) != 0x00) {
      do {
        iVar1 = (uint)(ushort)(uVar4 + uVar7 + (uVar9 - 1) * 0x20) * 2;
        *(ushort *)(*(int *)(iVar6 + 0x14) + iVar1) = uVar2;
        uVar4 = uVar4 + 1;
        *(ushort *)(*(int *)(iVar6 + 0x1c) + iVar1) = uVar2;
      } while (uVar4 < *(byte *)(iVar6 + 0x58));
    }
    break;
  case 2:
    goto LAB_02046d84;
  case 3:
LAB_02046d84:
    uVar8 = uVar9 + uVar8 * 3 + 2;
    if (uVar9 < uVar8) {
      uVar3 = uVar7;
      uVar5 = uVar9;
      do {
        for (; uVar3 < (ushort)(uVar7 + uVar4 + 2); uVar3 = uVar3 + 1) {
          iVar1 = (uint)(ushort)(uVar3 + uVar5 * 0x20) * 2;
          *(ushort *)(*(int *)(iVar6 + 0x14) + iVar1) = uVar2;
          *(ushort *)(*(int *)(iVar6 + 0x1c) + iVar1) = uVar2;
        }
        uVar5 = uVar5 + 1;
        uVar3 = uVar7;
      } while (uVar5 < uVar8);
    }
    uVar4 = 0;
    if (*(char *)(iVar6 + 0x58) != 0x00) {
      do {
        iVar1 = (uint)(ushort)(uVar4 + uVar7 + (uVar9 - 1) * 0x20) * 2;
        *(ushort *)(*(int *)(iVar6 + 0x14) + iVar1) = uVar2;
        uVar4 = uVar4 + 1;
        *(ushort *)(*(int *)(iVar6 + 0x1c) + iVar1) = uVar2;
      } while (uVar4 < *(byte *)(iVar6 + 0x58));
    }
  }
  FUN_02007c80(*(undefined4 *)(iVar6 + 0x14),0x800);
  if (*(int *)(iVar6 + 0x10) != 0) {
    FUN_02009550(*(undefined4 *)(iVar6 + 0x14),*(int *)(iVar6 + 0x10),0x800);
  }
  FUN_02007c80(*(undefined4 *)(iVar6 + 0x1c),0x800);
  FUN_02009550(*(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 0x18),0x800
              );
  return;
}
