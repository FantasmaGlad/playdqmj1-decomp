#pragma pseudocode raw

void FUN_021a8a88(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_r1;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_38;
  int local_34;
  int local_30;
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  
  iVar5 = 0;
  iVar2 = 0;
  puVar6 = auStack_2c;
  uStack_1c = param_4;
  while (iVar2 = FUN_021b01cc(iVar2,&local_38), -1 < iVar2) {
    uVar4 = *(uint *)(param_1 + 0x268);
    iVar8 = *(int *)(param_1 + 0x25c) - local_34;
    iVar9 = *(int *)(param_1 + 600) - local_38;
    iVar10 = *(int *)(param_1 + 0x260) - local_30;
    lVar1 = (longlong)iVar10 * (longlong)iVar10 +
            (longlong)iVar9 * (longlong)iVar9 +
            (longlong)iVar8 * (longlong)iVar8 >> 0xc;
    iVar8 = (int)uVar4 >> 0x1f;
    bVar11 = (uint)lVar1 < uVar4;
    iVar9 = (int)((ulonglong)lVar1 >> 0x20);
    puVar7 = puVar6;
    if ((int)(iVar9 - (iVar8 + (uint)bVar11)) < 0 !=
        (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)bVar11))) {
      iVar5 = iVar5 + 1;
      puVar7 = puVar6 + 1;
      *puVar6 = (char)iVar2;
      if (0xf < iVar5) break;
    }
    iVar2 = iVar2 + 1;
    puVar6 = puVar7;
  }
  if (iVar5 < 1) {
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 600);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x25c);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x260);
    return;
  }
  uVar3 = FUN_0203e650();
  FUN_020275f4(uVar3,iVar5);
  FUN_021b0224(auStack_2c[extraout_r1],&local_38);
  *(int *)(param_1 + 0x70) = local_38;
  *(int *)(param_1 + 0x74) = local_34;
  *(int *)(param_1 + 0x78) = local_30;
  *(int *)(param_1 + 0x210) = local_38;
  *(int *)(param_1 + 0x214) = local_34;
  *(int *)(param_1 + 0x218) = local_30;
  return;
}
