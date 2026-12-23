#pragma pseudocode raw

void FUN_021979c0(int param_1)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  int unaff_r7;
  short sVar4;
  
  if (DAT_0208d4e4 == 0x00) {
    if (param_1 == 0) {
      piVar2 = &DAT_021e37d8;
      unaff_r7 = DAT_021e37d8;
    }
    else {
      piVar2 = &DAT_021e37d4;
    }
  }
  else if (param_1 == 0) {
    piVar2 = &DAT_021e37d4;
    unaff_r7 = DAT_021e37d4;
  }
  else {
    piVar2 = &DAT_021e37d8;
  }
  if (param_1 != 0) {
    unaff_r7 = *piVar2;
  }
  uVar3 = 0;
  if (*(char *)(unaff_r7 + 3) == 0x00) {
    return;
  }
  sVar4 = 0x38;
  do {
    sVar1 = *(short *)(unaff_r7 + uVar3 * 0x10 + 0x20);
    if ((&DAT_021e32fc)[uVar3] != sVar1) {
      FUN_0205c2e0(uVar3 & 0xff,sVar1);
      (&DAT_021e32fc)[uVar3] = *(undefined2 *)(unaff_r7 + uVar3 * 0x10 + 0x20);
    }
    FUN_02050bf0(uVar3 + 1 & 0xff,0x84,(int)sVar4);
    uVar3 = uVar3 + 1;
    sVar4 = sVar4 + 0x28;
  } while ((int)uVar3 < (int)(uint)*(byte *)(unaff_r7 + 3));
  return;
}
