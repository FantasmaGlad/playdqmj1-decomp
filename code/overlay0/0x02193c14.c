#pragma pseudocode raw

void FUN_02193c14(uint param_1,undefined4 param_2,undefined4 param_3,
                 char *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  bVar6 = param_1 == 1;
  pcVar3 = param_4;
  if (bVar6) {
    pcVar3 = (char *)&DAT_021e3198;
    param_1 = (uint)DAT_021e3198;
  }
  if (bVar6 && param_1 == 1) {
    iVar4 = param_1 + 1;
    param_3 = 3;
    lVar1 = (longlong)(iVar4 / 3) * 3;
    param_1 = (uint)lVar1;
    param_2 = (undefined4)((ulonglong)lVar1 >> 0x20);
    *pcVar3 = (char)iVar4 - (char)lVar1;
  }
  uVar2 = FUN_0204b87c(param_1,param_2,param_3,pcVar3,param_4);
  FUN_0205ec3c(uVar2,DAT_021e3198,0,DAT_021e31aa);
  uVar5 = 0;
  if (DAT_021e31aa == 0) {
    return;
  }
  do {
    iVar4 = FUN_0204b868(uVar5 & 0xff);
    *(undefined1 *)(DAT_021e31ac + uVar5) = (&DAT_02099e28)[iVar4];
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < (int)(uint)DAT_021e31aa);
  return;
}
