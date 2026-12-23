#pragma pseudocode raw

void FUN_02046464(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = FUN_02046fb8();
  iVar8 = 1;
  *(undefined4 *)(iVar1 + 0x48) = 1;
  uVar2 = *(ushort *)(iVar1 + 0x38) | *(ushort *)(iVar1 + 0x36) & 0xf000;
  if (1 < param_4 + -1) {
    do {
      iVar6 = 1;
      iVar3 = param_1 + (param_2 + 1) * 0x20;
      if (1 < param_3 + -1) {
        do {
          iVar3 = iVar3 + 1;
          *(ushort *)(*(int *)(iVar1 + 0x14) + iVar3 * 2) = uVar2 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_3 + -1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_4 + -1);
  }
  iVar6 = param_1 + param_2 * 0x20;
  iVar3 = param_3 + -1;
  iVar5 = 1;
  iVar8 = iVar6;
  if (1 < iVar3) {
    do {
      iVar8 = iVar8 + 1;
      *(ushort *)(*(int *)(iVar1 + 0x14) + iVar8 * 2) = uVar2 + 3;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  iVar4 = param_2 + param_4 + -1;
  iVar5 = param_1 + iVar4 * 0x20;
  iVar7 = 1;
  iVar8 = iVar5;
  if (1 < iVar3) {
    do {
      iVar8 = iVar8 + 1;
      *(ushort *)(*(int *)(iVar1 + 0x14) + iVar8 * 2) = uVar2 + 3 | 0x800;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
  iVar8 = param_2 + 1;
  if (iVar8 < iVar4) {
    iVar7 = param_1 + iVar8 * 0x20;
    iVar3 = iVar8;
    do {
      *(ushort *)(*(int *)(iVar1 + 0x14) + iVar7 * 2) = uVar2 + 4;
      iVar7 = iVar7 + 0x20;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if (iVar8 < iVar4) {
    iVar3 = param_1 + param_3 + -1 + iVar8 * 0x20;
    do {
      *(ushort *)(*(int *)(iVar1 + 0x14) + iVar3 * 2) = uVar2 + 4 | 0x400;
      iVar8 = iVar8 + 1;
      iVar3 = iVar3 + 0x20;
    } while (iVar8 < iVar4);
  }
  uVar2 = uVar2 + 2;
  *(ushort *)(*(int *)(iVar1 + 0x14) + iVar6 * 2) = uVar2;
  iVar8 = param_1 + param_3 + -1;
  *(ushort *)(*(int *)(iVar1 + 0x14) + (iVar8 + param_2 * 0x20) * 2) =
       uVar2 | 0x400;
  *(ushort *)(*(int *)(iVar1 + 0x14) + iVar5 * 2) = uVar2 | 0x800;
  *(ushort *)
   (*(int *)(iVar1 + 0x14) + (iVar8 + (param_2 + param_4 + -1) * 0x20) * 2) =
       uVar2 | 0xc00;
  return;
}
