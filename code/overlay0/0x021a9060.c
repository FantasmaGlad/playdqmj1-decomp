#pragma pseudocode raw

undefined4 FUN_021a9060(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0x236) == 0) {
    *(int *)(param_1 + 0x240) = *(int *)(param_1 + 0x74) + 0x5000;
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x74);
    *(undefined1 *)(param_1 + 0x271) = 1;
    FUN_02037600(param_1,0x1f);
  }
  iVar2 = *(int *)(param_1 + 0x240) -
          ((int)*(short *)(param_1 + 0x236) * *(short *)(param_1 + 0x236) * 0xb2
          >> 1);
  *(int *)(param_1 + 0x74) = iVar2;
  if (*(int *)(param_1 + 0x24c) < iVar2) {
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
  }
  else {
    iVar2 = FUN_021b2398(param_1 + 0x70,param_1 + 0x1ac,auStack_18);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = local_14;
    }
    uVar3 = 1;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x74) = uVar1;
    }
    *(undefined1 *)(param_1 + 0x271) = 0;
  }
  return uVar3;
}
