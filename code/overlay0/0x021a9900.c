#pragma pseudocode raw

undefined4 FUN_021a9900(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_48 [36];
  uint local_24;
  uint local_20;
  uint local_1c;
  
  if (*(char *)(param_1 + 0x235) == 0x00) {
    piVar5 = (int *)FUN_021abc70(0);
    piVar6 = (int *)FUN_021abc8c(0);
    local_24 = *piVar6 - *piVar5;
    local_1c = piVar6[2] - piVar5[2];
    local_20 = 0;
    FUN_0200217c(&local_24,&local_24);
    uVar7 = FUN_0203e650();
    iVar9 = (uVar7 & 0x3f) - 0x20;
    FUN_02000c9c(auStack_48);
    iVar1 = iVar9 * 0x1000;
    if (iVar9 < 1) {
      uVar8 = FUN_02026ccc(iVar1);
      FUN_02026f48(uVar8,0x3f000000);
    }
    else {
      uVar8 = FUN_02026ccc(iVar1);
      FUN_020260b0(0x3f000000,uVar8);
    }
    uVar8 = FUN_02026c58();
    FUN_0203e9b0(auStack_48,uVar8);
    FUN_02000ff0(&local_24,auStack_48,&local_24);
    lVar4 = (ulonglong)local_24 * 0xa000 + 0x800;
    local_24 = (uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000;
    lVar4 = (ulonglong)local_20 * 0xa000 + 0x800;
    local_20 = (uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000;
    lVar4 = (ulonglong)local_1c * 0xa000 + 0x800;
    local_1c = (uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000;
    uVar7 = FUN_0203e650();
    local_20 = local_20 + (uVar7 & 0xfff) + 0x8000;
    *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + local_24;
    *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + local_20;
    *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + local_1c;
    uVar8 = FUN_021bb248(0);
    FUN_02036d14(param_1,uVar8);
    FUN_02037600(param_1,0x1f);
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 600);
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x25c);
    *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x260);
    *(undefined1 *)(param_1 + 0x271) = 1;
    FUN_021a8138(param_1,2,0);
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 10;
  }
  if (*(char *)(param_1 + 0x235) == 0x0a) {
    iVar1 = *(short *)(param_1 + 0x236) * 0x1000;
    iVar1 = (int)(iVar1 + ((uint)(iVar1 >> 4) >> 0x1b)) >> 5;
    uVar7 = iVar1 * 0x5a;
    iVar1 = (int)((((int)uVar7 >> 0x1f) * 0xb60b60b +
                   iVar1 * 0x3ffc + (int)((ulonglong)uVar7 * 0xb60b60b >> 0x20)
                   + 0x800U & 0xfffffff) >> 0xc) >> 4;
    sVar2 = (&DAT_02068978)[iVar1 * 2 + 1];
    lVar4 = (longlong)(int)(short)(&DAT_02068978)[iVar1 * 2] *
            (longlong)(*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x244)) +
            0x800;
    *(uint *)(param_1 + 0x74) =
         *(int *)(param_1 + 0x244) +
         ((uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000);
    lVar4 = (longlong)(0x1000 - sVar2) *
            (longlong)(*(int *)(param_1 + 0x24c) - *(int *)(param_1 + 0x240)) +
            0x800;
    *(uint *)(param_1 + 0x70) =
         *(int *)(param_1 + 0x240) +
         ((uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000);
    lVar4 = (longlong)(0x1000 - sVar2) *
            (longlong)(*(int *)(param_1 + 0x254) - *(int *)(param_1 + 0x248)) +
            0x800;
    *(uint *)(param_1 + 0x78) =
         *(int *)(param_1 + 0x248) +
         ((uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000);
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
    if (0x20 < *(short *)(param_1 + 0x236)) {
      *(undefined2 *)(param_1 + 0x236) = 0;
      *(undefined1 *)(param_1 + 0x235) = 0x14;
    }
  }
  if (*(char *)(param_1 + 0x235) == 0x14) {
    *(int *)(param_1 + 0x240) =
         *(int *)(param_1 + 0x24c) * 2 - *(int *)(param_1 + 0x240);
    *(int *)(param_1 + 0x248) =
         *(int *)(param_1 + 0x254) * 2 - *(int *)(param_1 + 0x248);
    *(undefined1 *)(param_1 + 0x235) = 0x15;
  }
  if (*(char *)(param_1 + 0x235) == 0x15) {
    iVar1 = *(short *)(param_1 + 0x236) * 0x1000;
    iVar1 = (int)(iVar1 + ((uint)(iVar1 >> 4) >> 0x1b)) >> 5;
    uVar7 = iVar1 * 0x5a;
    iVar1 = (int)((((int)uVar7 >> 0x1f) * 0xb60b60b +
                   iVar1 * 0x3ffc + (int)((ulonglong)uVar7 * 0xb60b60b >> 0x20)
                   + 0x800U & 0xfffffff) >> 0xc) >> 4;
    sVar2 = (&DAT_02068978)[iVar1 * 2];
    lVar4 = (longlong)(int)sVar2 *
            (longlong)(*(int *)(param_1 + 0x240) - *(int *)(param_1 + 0x24c)) +
            0x800;
    *(uint *)(param_1 + 0x70) =
         *(int *)(param_1 + 0x24c) +
         ((uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000);
    sVar3 = (&DAT_02068978)[iVar1 * 2 + 1];
    lVar4 = (longlong)(int)sVar2 *
            (longlong)(*(int *)(param_1 + 0x248) - *(int *)(param_1 + 0x254)) +
            0x800;
    *(uint *)(param_1 + 0x78) =
         *(int *)(param_1 + 0x254) +
         ((uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000);
    lVar4 = (longlong)(0x1000 - sVar3) *
            (longlong)(*(int *)(param_1 + 0x244) - *(int *)(param_1 + 0x250)) +
            0x800;
    *(uint *)(param_1 + 0x74) =
         *(int *)(param_1 + 0x250) +
         ((uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000);
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
    if (0x20 < *(short *)(param_1 + 0x236)) {
      *(undefined1 *)(param_1 + 0x235) = 100;
    }
  }
  if (*(char *)(param_1 + 0x235) == 0x64) {
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 600);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x25c);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x260);
    FUN_02037600(param_1,0);
    FUN_021a7de4(param_1,1);
  }
  return 0;
}
