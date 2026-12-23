#pragma pseudocode raw

void FUN_0218f8c8(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0204b178();
  iVar2 = 0;
  DAT_021e310d = 0;
  DAT_021e30ec = -1;
  if (DAT_02099f30 != 0) {
    do {
      if ((DAT_021e30ec == -1) && (iVar1 = FUN_02054400(iVar2), iVar1 != 0)) {
        DAT_021e30ec = (char)iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)DAT_02099f30);
  }
  iVar2 = FUN_02054368();
  *(undefined1 *)(iVar2 + DAT_021e30ec + 0x14) = 0;
  FUN_0218f870(&DAT_0208f850 + (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65)
  ;
  DAT_021e310b = FUN_02190d4c();
  FUN_0204bb50(&DAT_021ddb5c,DAT_021e310b + 0x01,0);
  DAT_021e310c = 0;
  DAT_021e3109 = 0;
  DAT_021e3108 = 0x3c;
  FUN_02050e84(3);
  iVar2 = FUN_02057bf0();
  if (iVar2 == 1) {
    FUN_02054f10(DAT_021e3104);
  }
  FUN_02190d84();
  return;
}
