#pragma pseudocode raw

char FUN_02204f34(void)

{
  char cVar1;
  
  cVar1 = DAT_0221e400;
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    cVar1 = 0x00;
  }
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    return cVar1;
  }
  return (DAT_0221e46a & 4) != DAT_0221e402;
}
