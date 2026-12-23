#pragma pseudocode raw

undefined4
FUN_021aa42c(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_021a8138(param_1,1,0,param_4,param_4);
    uVar2 = FUN_0203e650();
    iVar3 = FUN_0203ea68((uVar2 % 0x5a + 0x87) * 0x1000);
    *(int *)(param_1 + 0x238) = iVar3 >> 5;
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 10;
  }
  if (*(char *)(param_1 + 0x235) == 0x0a) {
    FUN_02036d54(param_1,*(undefined4 *)(param_1 + 0x238),0);
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
    if (0x20 < *(short *)(param_1 + 0x236)) {
      *(undefined1 *)(param_1 + 0x235) = 0x14;
    }
  }
  if (*(char *)(param_1 + 0x235) == 0x14) {
    FUN_021a8138(param_1,1,0);
    uVar1 = FUN_0203e650();
    *(ushort *)(param_1 + 0x236) = (uVar1 & 0x3f) + 0x3c;
    *(undefined1 *)(param_1 + 0x235) = 0x1e;
  }
  if (*(char *)(param_1 + 0x235) == 0x1e) {
    if (((*(ushort *)(param_1 + 0x236) & 3) == 0) &&
       (iVar3 = FUN_021a86f8(param_1,1), iVar3 != 0)) {
      *(undefined1 *)(param_1 + 0x235) = 200;
    }
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + -1;
    if (*(short *)(param_1 + 0x236) < 1) {
      *(undefined1 *)(param_1 + 0x235) = 100;
    }
  }
  if (*(char *)(param_1 + 0x235) == 0x64) {
    FUN_021a7de4(param_1,1);
    uVar4 = 1;
  }
  else if (*(char *)(param_1 + 0x235) == -0x38) {
    FUN_021a7de4(param_1,2);
    uVar4 = 1;
  }
  return uVar4;
}
