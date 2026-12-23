#pragma pseudocode raw

undefined4 FUN_0218e8c0(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_0208d4e5 != 0x00) {
    return 0;
  }
  FUN_02054dc0(0x39);
  FUN_020483e4(1);
  FUN_02054e08();
  FUN_02050a90();
  FUN_020510f8(1);
  DAT_0208d4f8 = 1;
  FUN_021b6370();
  FUN_021ac72c();
  iVar2 = FUN_02051b7c();
  if (iVar2 == 0) {
    DAT_0208d4e5 = 1;
    FUN_02050e84(9);
    return 1;
  }
  puVar3 = (undefined2 *)FUN_0204b814();
  DAT_021e3080 = *puVar3;
  iVar2 = FUN_0204b814();
  DAT_021e307e = *(undefined2 *)(iVar2 + 2);
  DAT_0208d4e5 = 9;
  FUN_020510f8(0);
  DAT_021e307c = 0;
  DAT_0208d4f4 = 1;
  FUN_02050e84(0xb);
  if (DAT_021e3087 != -1) {
    uVar4 = FUN_021b6370();
    if (((int)uVar4 < 0x43) || (0x45 < (int)uVar4)) {
      if (uVar4 == 0x34) {
        iVar2 = FUN_02054650();
        uVar4 = iVar2 - 1;
        if ((int)uVar4 < 0) {
          uVar4 = 0;
        }
        FUN_02052b94(0x12,0x9d,uVar4 & 0xffff);
        uVar1 = FUN_020471b8((&DAT_02210730)[uVar4],2);
        FUN_02052b24(0x12,0xa5,0x34,uVar1);
      }
      else {
        FUN_02052b94(0x12,0xa5,uVar4 & 0xffff);
      }
    }
    else {
      iVar2 = FUN_02054650();
      uVar5 = iVar2 - 1;
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      FUN_02052b94(0x12,0x9d,uVar5 & 0xffff);
      uVar1 = FUN_020471b8((&DAT_02210730)[uVar5],2);
      FUN_02052b24(0x12,0xa5,uVar4 & 0xffff,uVar1);
    }
  }
  return 1;
}
