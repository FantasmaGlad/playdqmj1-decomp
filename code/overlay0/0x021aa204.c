#pragma pseudocode raw

undefined4
FUN_021aa204(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar5 = 0;
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_021a8138(param_1,0,0,param_4,param_4);
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 10;
  }
  if ((*(char *)(param_1 + 0x235) == 0x0a) &&
     (*(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1,
     0x96 < *(short *)(param_1 + 0x236))) {
    *(undefined1 *)(param_1 + 0x235) = 0x14;
  }
  if (*(char *)(param_1 + 0x235) == 0x14) {
    iVar2 = FUN_0203ea9c(param_1 + 0x70,param_1 + 600);
    *(int *)(param_1 + 0x238) = iVar2;
    *(int *)(param_1 + 0x238) = iVar2 - *(int *)(param_1 + 0x8c);
    iVar2 = FUN_0203ea68();
    *(int *)(param_1 + 0x238) = iVar2 >> 1;
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 0x1e;
  }
  if (*(char *)(param_1 + 0x235) == 0x1e) {
    FUN_02036d54(param_1,*(undefined4 *)(param_1 + 0x238),0);
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
    if (2 < *(short *)(param_1 + 0x236)) {
      *(undefined1 *)(param_1 + 0x235) = 0x28;
    }
  }
  if (*(char *)(param_1 + 0x235) == 0x28) {
    FUN_021a8138(param_1,1,0);
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 0x32;
  }
  if (*(char *)(param_1 + 0x235) == 0x32) {
    if ((*(ushort *)(param_1 + 0x236) & 3) == 0) {
      uVar3 = FUN_0203ea9c(param_1 + 0x70,param_1 + 600);
      FUN_02036c80(param_1,uVar3,0);
    }
    if (((*(ushort *)(param_1 + 0x236) & 3) == 1) &&
       (iVar2 = FUN_021a86f8(param_1,1), iVar2 != 0)) {
      *(undefined1 *)(param_1 + 0x235) = 200;
    }
    iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x25c);
    iVar6 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 600);
    iVar4 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x260);
    lVar1 = (longlong)iVar4 * (longlong)iVar4 +
            (longlong)iVar6 * (longlong)iVar6 +
            (longlong)iVar2 * (longlong)iVar2 >> 0xc;
    if ((int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((uint)lVar1 < 0x1000)) {
      *(undefined1 *)(param_1 + 0x235) = 100;
    }
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
    if (300 < *(short *)(param_1 + 0x236)) {
      *(undefined1 *)(param_1 + 0x235) = 100;
    }
  }
  if (*(char *)(param_1 + 0x235) == 0x64) {
    FUN_021a7de4(param_1,1);
    uVar5 = 1;
  }
  else if (*(char *)(param_1 + 0x235) == -0x38) {
    FUN_021a7de4(param_1,2);
    uVar5 = 1;
  }
  return uVar5;
}
