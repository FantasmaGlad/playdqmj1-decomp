#pragma pseudocode raw

void FUN_02056594(void)

{
  int iVar1;
  
  switch(DAT_021710a4) {
  case 0:
    DAT_0217109c = 0;
    return;
  case 1:
    iVar1 = FUN_0204b7f4();
    if ((*(ushort *)(iVar1 + 2) & 0x100) == 0) {
      iVar1 = FUN_0204b7f4();
      if ((*(ushort *)(iVar1 + 2) & 0x200) != 0) {
        FUN_02054dc0(0x3d);
        DAT_021710a4 = 3;
        DAT_0217109c = 0;
        if (DAT_021710a3 == 0x02) {
          if (DAT_021710a2 != 0x00) {
            DAT_021710a2 = DAT_021710a2 + -1;
            return;
          }
        }
        else if (DAT_021710a3 == 0x04) {
          if (0x00 < DAT_021710a2) {
            DAT_021710a2 = DAT_021710a2 + -1;
            return;
          }
        }
        else if (DAT_021710a3 == 0x05) {
          if (*(char *)(DAT_021710e0 + 0xa1) != 0x00) {
            DAT_021710a2 = 0x01;
          }
          if (*(char *)(DAT_021710e0 + 0xa2) != 0x00) {
            DAT_021710a2 = 0x02;
          }
        }
        DAT_021710a3 = DAT_021710a3 + -1;
        if (DAT_021710a3 == 0x02) {
          DAT_021710a2 = DAT_02171098 / 0x0f;
          return;
        }
        if (DAT_021710a3 < 0x01) {
          DAT_021710a3 = 0x05;
        }
      }
    }
    else {
      FUN_02054dc0(0x3d);
      DAT_021710a4 = 3;
      DAT_0217109c = 0;
      if (DAT_021710a3 == 0x02) {
        DAT_021710a2 = DAT_021710a2 + 0x01;
        if ((short)DAT_021710a2 * 0xe < (int)DAT_02171098) {
          return;
        }
      }
      else if (DAT_021710a3 == 0x04) {
        DAT_021710a2 = DAT_021710a2 + 0x01;
        if ((DAT_021710a2 != 3) &&
           (*(char *)(DAT_021710e0 + DAT_021710a2 + 0xa0) != 0x00)) {
          return;
        }
      }
      else if (DAT_021710a3 == 0x05) {
        if (*(char *)(DAT_021710e0 + 0xa1) != 0x00) {
          DAT_021710a2 = 0x01;
        }
        if (*(char *)(DAT_021710e0 + 0xa2) != 0x00) {
          DAT_021710a2 = 0x02;
        }
      }
      DAT_021710a3 = DAT_021710a3 + 0x01;
      if (0x05 < DAT_021710a3) {
        DAT_021710a3 = 0x01;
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
      DAT_0217109c = 8;
      FUN_0205697c();
      DAT_021710a4 = 2;
    }
    break;
  default:
    DAT_0217109c = 0;
    return;
  }
  DAT_0400004c = (byte)DAT_0217109c | (byte)(DAT_0217109c << 4);
  return;
}
