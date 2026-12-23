#pragma pseudocode raw

undefined4 FUN_021a9ef8(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar2 = FUN_021a96b4();
  if (((iVar2 != 0) && (*(char *)(param_1 + 0x235) == 0x00)) &&
     (iVar2 = FUN_021a9da8(param_1), -1 < iVar2)) {
    *(char *)(param_1 + 0x240) = (char)iVar2;
    *(undefined1 *)(param_1 + 0x235) = 0x32;
  }
  if (*(char *)(param_1 + 0x235) == 0x32) {
    FUN_021a8138(param_1,0,0);
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 0x34;
  }
  if (*(char *)(param_1 + 0x235) == 0x34) {
    uVar4 = 0x1f - (int)*(short *)(param_1 + 0x236);
    if ((int)uVar4 < 1) {
      *(undefined1 *)(param_1 + 0x235) = 0x36;
    }
    else {
      FUN_02037600(param_1,uVar4 & 0xff);
      *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 2;
    }
    *(bool *)(param_1 + 0x272) = (int)uVar4 < 0x14;
  }
  if (*(char *)(param_1 + 0x235) == 0x36) {
    FUN_021b0224(*(undefined1 *)(param_1 + 0x240),&local_18);
    *(undefined4 *)(param_1 + 0x70) = local_18;
    *(undefined4 *)(param_1 + 0x74) = uStack_14;
    *(undefined4 *)(param_1 + 0x78) = uStack_10;
    *(undefined4 *)(param_1 + 0x210) = local_18;
    *(undefined4 *)(param_1 + 0x214) = uStack_14;
    *(undefined4 *)(param_1 + 0x218) = uStack_10;
    uVar3 = FUN_021bb248(0);
    FUN_02036d14(param_1,uVar3);
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 0x38;
  }
  if (*(char *)(param_1 + 0x235) == 0x38) {
    uVar1 = *(ushort *)(param_1 + 0x236);
    FUN_02037600(param_1,uVar1 & 0xff);
    if ((short)uVar1 < 0x1f) {
      *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 2;
    }
    else {
      *(undefined1 *)(param_1 + 0x235) = 0x3a;
    }
    *(bool *)(param_1 + 0x272) = (short)uVar1 < 0x14;
  }
  if (*(char *)(param_1 + 0x235) == 0x3a) {
    FUN_021a8138(param_1,2,0);
    *(undefined1 *)(param_1 + 0x235) = 0;
  }
  return 0;
}
