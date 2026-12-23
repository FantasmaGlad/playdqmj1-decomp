#pragma pseudocode raw

void FUN_021a7fcc(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r1;
  undefined4 uVar11;
  int iVar12;
  
  if (*(int *)(param_1 + 0x26c) < 1) {
    uVar10 = 0x18;
  }
  else {
    uVar10 = FUN_02001fe4(0x18000,*(int *)(param_1 + 0x26c),param_3,param_4,
                          param_4);
  }
  FUN_020273e8(*(undefined1 *)(param_1 + 0x105),uVar10);
  if (extraout_r1 != 0) {
    return;
  }
  puVar2 = (undefined2 *)FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  iVar3 = FUN_02047dd8(*puVar2);
  bVar1 = *(byte *)(iVar3 + 0x55);
  if (bVar1 == 0) {
    return;
  }
  iVar3 = (int)DAT_021fcee4;
  if (iVar3 < 4) {
    iVar12 = iVar3 * 0x18;
    iVar4 = FUN_021abc70(0);
    iVar5 = FUN_021abc70(0);
    piVar6 = (int *)FUN_021abc70(0);
    piVar7 = (int *)FUN_021abc70(0);
    iVar8 = FUN_021abc70(0);
    iVar9 = FUN_021abc70(0);
    *(longlong *)(&DAT_021f3184 + iVar3 * 6) =
         (longlong)(*(int *)(param_1 + 0x78) - *(int *)(iVar5 + 8)) *
         (longlong)(*(int *)(param_1 + 0x78) - *(int *)(iVar4 + 8)) +
         (longlong)(*(int *)(param_1 + 0x70) - *piVar7) *
         (longlong)(*(int *)(param_1 + 0x70) - *piVar6) +
         (longlong)(*(int *)(param_1 + 0x74) - *(int *)(iVar8 + 4)) *
         (longlong)(*(int *)(param_1 + 0x74) - *(int *)(iVar9 + 4)) >> 0xc;
    uVar10 = *(undefined4 *)(param_1 + 0x74);
    uVar11 = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(&DAT_021f318c + iVar12) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(&DAT_021f3190 + iVar12) = uVar10;
    *(undefined4 *)(&DAT_021f3194 + iVar12) = uVar11;
    *(uint *)(&DAT_021f3198 + iVar12) = (uint)bVar1;
    DAT_021fcee4 = DAT_021fcee4 + 0x01;
    return;
  }
  return;
}
