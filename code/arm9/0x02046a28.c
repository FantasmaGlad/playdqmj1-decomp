#pragma pseudocode raw

void FUN_02046a28(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  
  iVar2 = FUN_02046fb8();
  bVar6 = *(int *)(iVar2 + 0x48) != 0;
  uVar1 = (ushort)*(byte *)(iVar2 + 0x50) << 0xc;
  iVar3 = (uint)(*(ushort *)(iVar2 + 0x38) | uVar1) << 0x10;
  uVar1 = *(ushort *)(iVar2 + 0x38) | uVar1;
  if (bVar6) {
    iVar3 = *(int *)(iVar2 + 0x54);
  }
  if (bVar6 && iVar3 != 0) {
    param_1 = param_1 + param_2 * 0x20;
    *(ushort *)(*(int *)(iVar2 + 0x1c) + param_1 * 2) = uVar1 + 0x40;
    iVar3 = param_1 + 1;
    iVar5 = 0;
    if (*(char *)(iVar2 + 0x58) != 0x00) {
      do {
        *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar3 * 2) = uVar1 + 0x41;
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar5 < (int)(uint)*(byte *)(iVar2 + 0x58));
    }
    *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar3 * 2) = uVar1 + 0x42;
    *(ushort *)(*(int *)(iVar2 + 0x1c) + (iVar3 + 1) * 2) = uVar1 + 0x43;
    uVar4 = *(ushort *)(iVar2 + 0x60) | *(short *)(iVar2 + 0x62) << 0xc;
    iVar5 = 0;
    iVar3 = param_1;
    if (*(char *)(iVar2 + 0x58) != 0x00) {
      do {
        iVar3 = iVar3 + 1;
        *(ushort *)(*(int *)(iVar2 + 0x14) + iVar3 * 2) = uVar4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(byte *)(iVar2 + 0x58));
    }
    *(ushort *)(*(int *)(iVar2 + 0x1c) + (param_1 + 0x20) * 2) = uVar1 + 0x4d;
    param_1 = param_1 + 0x21;
    iVar3 = 0;
    if (*(char *)(iVar2 + 0x58) != 0x00) {
      do {
        *(ushort *)(*(int *)(iVar2 + 0x1c) + param_1 * 2) = uVar1 + 0x4e;
        iVar3 = iVar3 + 1;
        param_1 = param_1 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(iVar2 + 0x58));
    }
    *(ushort *)(*(int *)(iVar2 + 0x1c) + param_1 * 2) = uVar1 + 0x4e;
    FUN_02007c80(*(undefined4 *)(iVar2 + 0x14),0x800);
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_02009550(*(undefined4 *)(iVar2 + 0x14),*(int *)(iVar2 + 0x10),0x800);
    }
    FUN_02007c80(*(undefined4 *)(iVar2 + 0x1c),0x800);
    FUN_02009550(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x18),
                 0x800);
    return;
  }
  return;
}
