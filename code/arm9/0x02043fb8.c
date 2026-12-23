#pragma pseudocode raw

undefined4 FUN_02043fb8(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r6;
  
  cVar1 = *(char *)(param_1 + 0xf7);
  uVar3 = (uint)*(byte *)(param_1 + 0x28);
  uVar4 = 0;
  if (cVar1 == 0x00) {
    iVar5 = uVar3 * 8 + 1;
  }
  else {
    iVar5 = uVar3 * 8 + -10;
  }
  if (cVar1 == 0x00) {
    unaff_r6 = 0;
  }
  if (cVar1 != 0x00) {
    unaff_r6 = 10;
  }
  if (*(char *)(param_1 + 0x41) == 0x0a) {
    if (((uVar3 != 0) && (1 < *(byte *)(param_1 + 0x29))) &&
       (iVar2 = FUN_02043e84(param_2,*(undefined1 *)(param_1 + 0x31)),
       iVar5 < *(short *)(param_1 + 0xf8) + iVar2)) {
      *(undefined1 *)(param_1 + 0x41) = 0xfe;
      uVar4 = 1;
    }
  }
  else if (((*(char *)(param_1 + 0xfb) != 0x00 && uVar3 != 0) &&
           (1 < *(byte *)(param_1 + 0x29))) &&
          (iVar2 = FUN_02043e84(param_2,*(undefined1 *)(param_1 + 0x31)),
          iVar5 + unaff_r6 < *(short *)(param_1 + 0xf8) + iVar2)) {
    if ((*(byte *)(param_1 + 0x2f) & 7) >> 2 == 0) {
      iVar5 = FUN_02043f1c(param_1);
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0x41) = 0xfe;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      }
      else {
        FUN_02043ee8(param_2);
        *param_2 = 0xfe;
        *(undefined1 *)(param_1 + 0x41) = 0xfe;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x41) = 0xfe;
      iVar5 = *(byte *)(param_1 + 0x3c) - 1;
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      *(char *)(param_1 + 0x3c) = (char)iVar5;
    }
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0xfb) = 0;
  return uVar4;
}
