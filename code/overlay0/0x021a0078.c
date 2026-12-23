#pragma pseudocode raw

void FUN_021a0078(void)

{
  undefined4 in_r3;
  uint uVar1;
  uint uVar2;
  
  FUN_0204b178();
  FUN_02052b94(0x12,0x8d,0);
  DAT_021efce4 = 1;
  DAT_021efd08 = FUN_020416bc(3,100,4,&DAT_021efce4,in_r3);
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 1 & 0xff;
    (&DAT_021efd00)[uVar1] = 0;
    (&DAT_021efcfa)[uVar1] = 0;
    uVar1 = uVar2;
  } while (uVar2 < 3);
  DAT_021efcf8 = 0;
  FUN_021a1028();
  DAT_021efcce = FUN_021a0ee0();
  FUN_0219fd24();
  FUN_0204bb50(&DAT_021de338,0,0);
  FUN_02052b94(0x12,0x96,0xb);
  FUN_02050e84(0);
  return;
}
