#pragma pseudocode raw

undefined4 FUN_0204d510(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0204b108();
  iVar2 = FUN_0204b800();
  if ((iVar2 == 1) && (DAT_0216e3d8 != 0x01)) {
    FUN_0205216c(param_1);
  }
  iVar2 = FUN_0204b800();
  if (((iVar2 == 3) && (DAT_0216e3d8 != 0x01)) &&
     (*(short *)(iVar1 + 0xe) != DAT_0216e4f6)) {
    FUN_0205216c(param_1);
  }
  if (*(short *)(iVar1 + 0xe) == DAT_0216e4f6) {
    return 0;
  }
  DAT_02077a0c = 0;
  DAT_0216e4f6 = 0xffff;
  return 1;
}
