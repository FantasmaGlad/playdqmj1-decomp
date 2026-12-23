#pragma pseudocode raw

bool FUN_020483b8(void)

{
  char cVar1;
  
  cVar1 = DAT_0216b768;
  if (DAT_0216b768 == 0x00) {
    cVar1 = DAT_0216b794;
  }
  return DAT_0216b768 == 0x00 && cVar1 == 0x02;
}
