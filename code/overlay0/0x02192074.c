#pragma pseudocode raw

char FUN_02192074(uint param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = 0x00;
  uVar2 = 0;
  do {
    if (param_1 == (byte)(&DAT_02099e18)[uVar2]) {
      cVar1 = cVar1 + 0x01;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x10);
  return cVar1;
}
