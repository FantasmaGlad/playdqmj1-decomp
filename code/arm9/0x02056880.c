#pragma pseudocode raw

void FUN_02056880(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_0205c3cc(0,*(undefined2 *)(DAT_021710e0 + 0xc),param_3,param_4,param_4);
  if (*(short *)(DAT_021710e0 + 0x104) == 0) {
    FUN_0205c3cc(1,0x9998);
  }
  else {
    if (*(short *)(DAT_021710e0 + 0x134) != 0) {
      FUN_0205c3cc(3);
      FUN_0205c3cc(4,*(undefined2 *)(DAT_021710e0 + 0x14c));
    }
    FUN_0205c3cc(1,*(undefined2 *)(DAT_021710e0 + 0x104));
  }
  if (*(short *)(DAT_021710e0 + 0x11c) == 0) {
    FUN_0205c3cc(2,0x9998);
    return;
  }
  if (*(short *)(DAT_021710e0 + 0x164) != 0) {
    FUN_0205c3cc(5);
    FUN_0205c3cc(6,*(undefined2 *)(DAT_021710e0 + 0x17c));
  }
  FUN_0205c3cc(2,*(undefined2 *)(DAT_021710e0 + 0x11c));
  return;
}
