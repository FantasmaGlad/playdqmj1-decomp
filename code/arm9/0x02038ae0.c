#pragma pseudocode raw

undefined4
FUN_02038ae0(char *param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1[2] == 0x01) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    cVar1 = *param_1;
    if (cVar1 == 0x00) {
      iVar2 = FUN_020273e8((int)*(short *)(param_1 + 6) *
                           (0x10 - *(int *)(param_1 + 0xc)),
                           (int)*(short *)(param_1 + 4),
                           (int)*(short *)(param_1 + 6),param_4,param_4);
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc);
      iVar3 = FUN_020273e8((int)*(short *)(param_1 + 6) * (0x10 - iVar2),
                           (int)*(short *)(param_1 + 4),
                           (int)*(short *)(param_1 + 6),param_4,param_4);
      iVar2 = iVar2 + iVar3;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (cVar1 == 0x00) {
      iVar2 = 0x10 - iVar2;
    }
    if (param_1[1] == 0x02) {
      iVar2 = -iVar2;
    }
    if (iVar3 == 0x3f) {
      if (param_1 == &DAT_0208bc7c) {
        FUN_020028b4(&DAT_0400006c,iVar2);
      }
      else {
        FUN_020028b4(0x400106c,iVar2);
      }
    }
    else if (param_1 == &DAT_0208bc7c) {
      FUN_02003e78(&DAT_04000050,iVar3,iVar2);
    }
    else {
      FUN_02003e78(&DAT_04001050,iVar3,iVar2);
    }
    param_1[3] = (char)iVar2;
    if (*(short *)(param_1 + 4) <= *(short *)(param_1 + 6)) {
      param_1[2] = 0x02;
      uVar4 = 1;
    }
  }
  return uVar4;
}
