#pragma pseudocode raw

void FUN_021ce368(void)

{
  char cVar1;
  
  cVar1 = FUN_021d6174();
  FUN_02052b94(0x19,8,0);
  if (cVar1 == -1) {
    FUN_02050f84(0xffffffff);
    FUN_020528d4(0x19,2);
    FUN_02052b94(0x19,0x8e,0x19);
    FUN_020528d4(0x19,1);
    return;
  }
  FUN_020528d4(0x19,1);
  FUN_02052b94(0x19,0x80,cVar1);
  FUN_020528d4(0x19,2);
  FUN_021ce048(cVar1);
  return;
}
