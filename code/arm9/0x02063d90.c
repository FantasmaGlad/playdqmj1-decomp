#pragma pseudocode raw

undefined4 FUN_02063d90(void)

{
  int iVar1;
  
  FUN_0204b6c0();
  iVar1 = FUN_0204e780(2);
  if (*(char *)(iVar1 + 4) != 0x01) {
    return 0;
  }
  iVar1 = FUN_02050e94(1);
  if (iVar1 == 1) {
    iVar1 = ((DAT_02180a90 + 1) / 3) * 3;
    DAT_02180a90 = (char)(DAT_02180a90 + 1) - (char)iVar1;
    FUN_02054dc0(0x39,iVar1,0);
    FUN_02048644();
    FUN_02052b94(0x13,0xa8,DAT_02180a90 + 0x57);
    FUN_02062ecc();
    FUN_02050a90();
    FUN_0204ba30();
    return 1;
  }
  return 0;
}
