#pragma pseudocode raw

bool FUN_021a8f20(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_020380a8(6,param_1,1,param_4,param_4);
    FUN_02054dc0(0x7b);
    iVar1 = FUN_021a8ef4(param_1);
    *(int *)(param_1 + 0x238) = iVar1 >> 3;
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 10;
  }
  if (*(char *)(param_1 + 0x235) == 0x0a) {
    FUN_02036d54(param_1,*(undefined4 *)(param_1 + 0x238),0);
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
    if (7 < *(short *)(param_1 + 0x236)) {
      *(undefined1 *)(param_1 + 0x235) = 0x14;
    }
  }
  return *(char *)(param_1 + 0x235) == 0x14;
}
