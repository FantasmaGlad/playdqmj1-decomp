#pragma pseudocode raw

undefined4 FUN_0205cf6c(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_0217dad4 == 0) {
    return 0;
  }
  uVar2 = 0;
  iVar1 = DAT_0217dad4;
  do {
    if (1 < uVar2) {
      FUN_0205ce88(iVar1);
      return 1;
    }
    if ((&DAT_0217db88)[uVar2] == 1) {
      DAT_0217daf8 = (ushort *)FUN_0205ce5c(uVar2);
      if (DAT_0217daf8 == (ushort *)0x0) {
        DAT_0217daf4 = DAT_0217daf4 + 1;
        return 0;
      }
      if (*DAT_0217daf8 != param_1) {
        DAT_0217daf4 = DAT_0217daf4 + 1;
        return 0;
      }
    }
    iVar1 = (uVar2 + 1) * 0x10000;
    uVar2 = uVar2 + 1 & 0xffff;
  } while( true );
}
