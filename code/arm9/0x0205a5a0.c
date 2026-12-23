#pragma pseudocode raw

void FUN_0205a5a0(void)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  switch(DAT_021710a4) {
  case 0:
    DAT_0217109c = 0;
    break;
  case 1:
    if (1 < DAT_021710d1) {
      iVar2 = FUN_0204b7f4();
      if ((*(ushort *)(iVar2 + 2) & 0x100) == 0) {
        iVar2 = FUN_0204b7f4();
        if ((*(ushort *)(iVar2 + 2) & 0x200) != 0) {
          FUN_02054dc0(0x3d);
          DAT_0217109c = 0;
          bVar3 = DAT_021710d2 != 0;
          bVar1 = 0x9c;
          if (bVar3) {
            bVar1 = DAT_021710d2 - 1;
          }
          DAT_021710d2 = bVar1;
          DAT_021710a4 = 3;
          if (!bVar3) {
            DAT_021710d2 = DAT_021710d1 - 1;
          }
        }
      }
      else {
        FUN_02054dc0(0x3d);
        DAT_021710d2 = DAT_021710d2 + 1;
        DAT_021710a4 = 3;
        DAT_0217109c = 0;
        if (DAT_021710d1 <= DAT_021710d2) {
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
      FUN_02059e38();
      DAT_0217109c = 8;
      DAT_021710a4 = 2;
    }
  }
  DAT_0400004c = (byte)DAT_0217109c | (byte)(DAT_0217109c << 4);
  return;
}
