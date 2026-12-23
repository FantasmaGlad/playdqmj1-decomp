#pragma pseudocode raw

void FUN_02045188(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  
  if (-1 < *(int *)(param_1 + 0xec) << 0x1f) {
    sVar2 = FUN_02047154(*(undefined1 *)(param_1 + 0x41),
                         *(undefined1 *)(param_1 + 0x31));
    FUN_02043fb8(param_1,param_2);
    if (0xcf < *(byte *)(param_1 + 0x41)) {
      FUN_02044914(param_1);
      return;
    }
    if ((*(byte *)(param_1 + 0x2f) & 3) >> 1 == 0) {
      FUN_02043e4c(param_1);
      if (*(int *)(param_1 + 0xec) << 0x1e < 0) {
        uVar1 = FUN_02067310(*(undefined1 *)(param_1 + 0x41));
        *(undefined1 *)(param_1 + 0x41) = uVar1;
        *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffffd;
      }
      FUN_020452a0(*(undefined1 *)(param_1 + 0x41));
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + sVar2;
      if ((*(byte *)(param_1 + 0x2f) & 0x7f) >> 6 == 0) {
        *(undefined1 *)(param_1 + 0x3b) = *(undefined1 *)(param_1 + 0x2a);
      }
      if (*(char *)(param_1 + 0x3b) != 0x00) {
        *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 2;
      }
    }
    else if (*(char *)(param_1 + 0x3b) == 0x00) {
      *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
    }
    else {
      *(char *)(param_1 + 0x3b) = *(char *)(param_1 + 0x3b) + -1;
    }
    FUN_020440f8(param_1);
    return;
  }
  iVar3 = FUN_020666b4(param_1,0);
  if (iVar3 == 0) {
    return;
  }
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffffe;
  return;
}
