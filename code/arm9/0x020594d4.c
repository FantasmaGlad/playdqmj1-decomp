#pragma pseudocode raw

void FUN_020594d4(void)

{
  int iVar1;
  
  FUN_02056584(0xfffffffc);
  if (DAT_021710a4 != 0x01) {
    if (DAT_021710a4 == 0x02) {
      DAT_021710a4 = 1;
      return;
    }
    if (DAT_021710a4 == 0x03) {
      DAT_021710a4 = 0x01;
    }
    return;
  }
  iVar1 = FUN_0204b7f4();
  if ((*(ushort *)(iVar1 + 2) & 0x100) != 0) {
    FUN_02054dc0(0x3d);
    DAT_021710a4 = 2;
    DAT_021710a0 = DAT_021710a0 + 1 & 1;
    FUN_020593e8();
    return;
  }
  iVar1 = FUN_0204b7f4();
  if ((*(ushort *)(iVar1 + 2) & 0x200) == 0) {
    return;
  }
  FUN_02054dc0(0x3d);
  DAT_021710a4 = 3;
  DAT_021710a0 = DAT_021710a0 + 1 & 1;
  FUN_020593e8();
  return;
}
