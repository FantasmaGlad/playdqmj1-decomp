#pragma pseudocode raw

int FUN_021b01cc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (0x7f < param_1) {
    return -1;
  }
  pcVar2 = &DAT_021fd928 + param_1 * 0x10;
  do {
    if (*pcVar2 != 0x00) {
      if (param_2 != (undefined4 *)0x0) {
        uVar1 = *(undefined4 *)(pcVar2 + 8);
        uVar3 = *(undefined4 *)(pcVar2 + 0xc);
        *param_2 = *(undefined4 *)(pcVar2 + 4);
        param_2[1] = uVar1;
        param_2[2] = uVar3;
      }
      return param_1;
    }
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 0x10;
  } while (param_1 < 0x80);
  return -1;
}
