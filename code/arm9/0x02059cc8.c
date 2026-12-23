#pragma pseudocode raw

void FUN_02059cc8(void)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  
  switch(DAT_021710a4) {
  case 0:
    DAT_0217109c = 0;
    break;
  case 1:
    if (DAT_021710d3 == 0x01) {
      iVar1 = FUN_0204b7f4();
      if ((*(ushort *)(iVar1 + 2) & 0x100) == 0) {
        iVar1 = FUN_0204b7f4();
        if ((*(ushort *)(iVar1 + 2) & 0x200) != 0) {
          FUN_02054dc0(0x3d);
          bVar2 = 0x9c;
          bVar3 = DAT_021710d2 == 0;
          DAT_0217109c = 0;
          if (bVar3) {
            DAT_021710d2 = 3;
          }
          else {
            bVar2 = DAT_021710d2 - 1;
          }
          DAT_021710a4 = 3;
          if (!bVar3) {
            DAT_021710d2 = bVar2;
          }
        }
      }
      else {
        FUN_02054dc0(0x3d);
        DAT_021710d2 = DAT_021710d2 + 1;
        DAT_021710a4 = 3;
        DAT_0217109c = 0;
        if (3 < DAT_021710d2) {
          DAT_021710d2 = 0;
        }
      }
    }
    break;
  case 2:
    DAT_0217109c = DAT_0217109c + -2;
    if (DAT_0217109c < 1) {
      DAT_0217109c = 0;
      DAT_021710a4 = 1;
    }
    break;
  case 3:
    DAT_0217109c = DAT_0217109c + 2;
    if (7 < DAT_0217109c) {
      FUN_020595bc();
      DAT_0217109c = 8;
      DAT_021710a4 = 2;
    }
  }
  DAT_0400004c = (byte)DAT_0217109c | (byte)(DAT_0217109c << 4);
  return;
}
