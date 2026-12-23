#pragma pseudocode raw

void FUN_021d0358(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    DAT_0220f27b = *(char *)(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    *(undefined1 *)(param_1 + 0xa3) = 0;
    *(undefined1 *)(param_1 + 0xa6) = 0;
  }
  else if (param_2 == 1) {
    DAT_0220f27b = *(char *)(param_1 + 0xa1);
    *(undefined1 *)(param_1 + 0xa1) = 0;
    *(undefined1 *)(param_1 + 0xa4) = 0;
    *(undefined1 *)(param_1 + 0xa7) = 0;
  }
  else if (param_2 == 2) {
    DAT_0220f27b = *(char *)(param_1 + 0xa2);
    *(undefined1 *)(param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0xa5) = 0;
    *(undefined1 *)(param_1 + 0xa8) = 0;
  }
  if (DAT_0220f27b != -0x45 && DAT_0220f27b != -0x80) {
    return;
  }
  iVar1 = FUN_021d0304(param_1 + 0xa0,param_1 + 0xa6);
  if (iVar1 != 0) {
    return;
  }
  *(byte *)(param_1 + 0x9e) = *(byte *)(param_1 + 0x9e) & 0xfb;
  if (*(char *)(param_1 + 0x9f) == 0x00) {
    return;
  }
  iVar1 = FUN_020484ec(param_1);
  if (iVar1 == 0) {
    (&DAT_02099e28)[*(byte *)(param_1 + 0x9f)] =
         (&DAT_02099e28)[*(byte *)(param_1 + 0x9f)] + 0x01;
    *(undefined1 *)(param_1 + 0x9f) = 0;
    return;
  }
  return;
}
