#pragma pseudocode raw

void FUN_02050a04(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 1) {
    DAT_0216e501 = DAT_0216e501 + 1 & 1;
  }
  iVar1 = FUN_0204b108();
  uVar2 = 0;
  if (*(char *)(iVar1 + 5) != 0x00) {
    do {
      FUN_0204b93c(iVar1,uVar2 & 0xff,uVar2 & 0xff);
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < (int)(uint)*(byte *)(iVar1 + 5));
  }
  FUN_0204bdf8((int)(char)DAT_0216e501);
  if (param_1 == 1) {
    DAT_0216e501 = DAT_0216e501 + 1 & 1;
    return;
  }
  return;
}
