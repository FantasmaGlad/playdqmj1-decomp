#pragma pseudocode raw

char FUN_020645ec(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  
  FUN_020645c8();
  FUN_02042a10(&DAT_02181568);
  if (0 < param_1) {
    DAT_0218189c = FUN_02064c9c(param_1);
  }
  cVar1 = 0 < param_1;
  if (0 < param_2) {
    DAT_021818a0 = FUN_02064c9c(param_2);
    cVar1 = cVar1 + 0x01;
  }
  if (0 < param_3) {
    DAT_021818a4 = FUN_02064c9c(param_3);
    cVar1 = cVar1 + 0x01;
  }
  if (cVar1 != 0x01) {
    if (cVar1 == 0x02) {
      FUN_02065028(DAT_0218189c,0xffffd556,0,0);
      FUN_02065028(DAT_021818a0,0x2aaa,0,0);
    }
    else if (cVar1 == 0x03) {
      FUN_02065028(DAT_0218189c,0xffffc000,0,0);
      FUN_02065028(DAT_021818a0,0,0,0);
      FUN_02065028(DAT_021818a4,0x4000,0,0);
    }
  }
  if (0 < param_4) {
    DAT_021818a8 = FUN_02064c9c(param_4);
    FUN_02065028(DAT_021818a8,0,0,0);
    cVar1 = cVar1 + 0x01;
  }
  return cVar1;
}
