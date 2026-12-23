#pragma pseudocode raw

undefined4 FUN_021bbfb4(void)

{
  char cVar1;
  
  cVar1 = 0x00;
  if (DAT_02208bc2 != 0x00) {
    cVar1 = DAT_02208bc4;
  }
  if (DAT_02208bc2 != 0x00 && cVar1 != 0x00) {
    FUN_021ac0fc(&DAT_02208ac0);
    return 1;
  }
  return 0;
}
