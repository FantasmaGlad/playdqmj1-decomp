#pragma pseudocode raw

char FUN_021c0024(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = DAT_0221e400;
  if ((((((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
         DAT_0221e400 == 0x21) || DAT_0221e400 == 0x02) || DAT_0221e400 == 0x40)
      || DAT_0221e400 == 0x41) || DAT_0221e400 == -0x80) {
    cVar1 = 0x00;
  }
  if ((((((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
         DAT_0221e400 == 0x21) || DAT_0221e400 == 0x02) || DAT_0221e400 == 0x40)
      || DAT_0221e400 == 0x41) || DAT_0221e400 == -0x80) {
    return cVar1;
  }
  if (DAT_0221e405 < 2) {
    return 0x00;
  }
  iVar2 = FUN_021bffbc(DAT_0221e405);
  if (iVar2 == 0) {
    cVar1 = 0x02;
  }
  else {
    cVar1 = 0x01;
  }
  return cVar1;
}
