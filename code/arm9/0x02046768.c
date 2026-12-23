#pragma pseudocode raw

void FUN_02046768(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  local_30 = param_3;
  local_2c = param_4;
  uStack_28 = param_4;
  iVar2 = FUN_02046fb8();
  *(int *)(iVar2 + 0x48) = param_5;
  piVar9 = &local_30;
  if (param_5 == 0) {
    piVar9 = &uStack_28;
  }
  uVar1 = *(ushort *)(iVar2 + 0x38) | (ushort)*(byte *)(iVar2 + 0x50) << 0xc;
  if (param_5 == 0) {
    return;
  }
  iVar3 = piVar9[1];
  iVar7 = 1;
  if (1 < iVar3 + -1) {
    iVar4 = *piVar9;
    iVar8 = param_2;
    do {
      iVar8 = iVar8 + 1;
      iVar5 = param_1 + iVar8 * 0x20;
      iVar6 = 1;
      if (1 < iVar4 + -1) {
        do {
          iVar5 = iVar5 + 1;
          *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar5 * 2) = uVar1 + 0x48;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4 + -1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3 + -1);
  }
  iVar7 = param_1 + param_2 * 0x20;
  iVar8 = *piVar9 + -1;
  iVar4 = 1;
  iVar3 = iVar7;
  if (1 < iVar8) {
    do {
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 1;
      *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar3 * 2) = uVar1 + 0x45;
    } while (iVar4 < iVar8);
  }
  iVar5 = param_2 + piVar9[1] + -1;
  iVar4 = param_1 + iVar5 * 0x20;
  iVar6 = 1;
  iVar3 = iVar4;
  if (1 < iVar8) {
    do {
      iVar3 = iVar3 + 1;
      *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar3 * 2) = uVar1 + 0x4b;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar8);
  }
  iVar3 = param_2 + 1;
  if (iVar3 < iVar5) {
    iVar6 = param_1 + iVar3 * 0x20;
    iVar8 = iVar3;
    do {
      *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar6 * 2) = uVar1 + 0x47;
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x20;
    } while (iVar8 < iVar5);
  }
  if (iVar3 < iVar5) {
    iVar8 = param_1 + *piVar9 + -1 + iVar3 * 0x20;
    do {
      *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar8 * 2) = uVar1 + 0x49;
      iVar3 = iVar3 + 1;
      iVar8 = iVar8 + 0x20;
    } while (iVar3 < iVar5);
  }
  iVar8 = *piVar9;
  *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar7 * 2) = uVar1 + 0x44;
  iVar3 = piVar9[1];
  *(ushort *)
   (*(int *)(iVar2 + 0x1c) + (param_1 + iVar8 + -1 + param_2 * 0x20) * 2) =
       uVar1 + 0x46;
  *(ushort *)(*(int *)(iVar2 + 0x1c) + iVar4 * 2) = uVar1 + 0x4a;
  *(ushort *)
   (*(int *)(iVar2 + 0x1c) +
   (param_1 + iVar8 + -1 + (param_2 + iVar3 + -1) * 0x20) * 2) = uVar1 + 0x4c;
  FUN_02007c80(*(undefined4 *)(iVar2 + 0x1c),0x800);
  FUN_02009550(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x18),0x800
              );
  return;
}
