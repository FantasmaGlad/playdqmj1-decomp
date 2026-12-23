#pragma pseudocode raw

char FUN_02204f7c(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_02048954(DAT_0221e46b);
  if (iVar2 == 0) {
    cVar1 = DAT_0221e400;
    if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41)
        || DAT_0221e400 == 0x02) {
      cVar1 = 0x01;
    }
    if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41)
        || DAT_0221e400 == 0x02) {
      return cVar1;
    }
    if ((DAT_0221e46a & 4) == DAT_0221e402) {
      return 0x01;
    }
  }
  return 0x00;
}
