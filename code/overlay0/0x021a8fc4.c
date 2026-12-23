#pragma pseudocode raw

bool FUN_021a8fc4(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  short sVar1;
  short sVar2;
  
  if (*(short *)(param_1 + 0x236) == 0) {
    *(int *)(param_1 + 0x240) = *(int *)(param_1 + 0x74) + -0x1800;
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x74);
    *(undefined1 *)(param_1 + 0x271) = 1;
    FUN_02037600(param_1,0x1f,1,*(undefined4 *)(param_1 + 0x74),param_4);
    FUN_02054dc0(0x80);
  }
  sVar1 = *(short *)(param_1 + 0x236);
  *(int *)(param_1 + 0x74) =
       *(int *)(param_1 + 0x240) +
       (sVar1 * 0x710 - ((int)sVar1 * sVar1 * 0xb2 >> 1));
  *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
  sVar1 = *(short *)(param_1 + 0x236);
  sVar2 = sVar1;
  if (0x10 < sVar1) {
    sVar2 = 0;
  }
  if (0x10 < sVar1) {
    *(char *)(param_1 + 0x271) = (char)sVar2;
  }
  return 0x10 < sVar1;
}
