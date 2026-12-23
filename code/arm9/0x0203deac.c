#pragma pseudocode raw

void FUN_0203deac(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 in_r3;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [16];
  undefined4 uStack_14;
  
  uStack_14 = in_r3;
  FUN_02007cf8();
  FUN_02005aac(1,FUN_0203de04);
  FUN_02005c7c(1);
  FUN_02005c7c(0x40000);
  uVar1 = _DAT_04000208;
  _DAT_04000208 = 1;
  FUN_020082fc(1,uVar1);
  FUN_020025f4();
  FUN_0200fff0();
  FUN_0200ec70();
  FUN_02040e9c();
  FUN_02041c88(1);
  FUN_020412f4();
  FUN_02041960();
  FUN_0203f33c();
  FUN_02042974();
  FUN_0204195c();
  FUN_0203ef58();
  FUN_02041fb8();
  FUN_0205b0f4();
  FUN_02042a54(&DAT_0209a354,0x40);
  FUN_02038d20();
  _DAT_04000050 = 0;
  _DAT_04000060 = _DAT_04000060 & 0xcff9 | 0x18;
  _DAT_04000580 = 0xbfff0000;
  DAT_0209a754 = 2;
  DAT_0209a348 = 0;
  FUN_020419a4(0x14);
  FUN_020419bc(6);
  FUN_0204285c();
  FUN_02048684(0);
  FUN_020100cc(auStack_24);
  FUN_02010178(auStack_30);
  uVar2 = FUN_02010960(auStack_24,auStack_30);
  FUN_0203e634(uVar2,uVar2 & 0xff);
  FUN_02047e18(0);
  FUN_02054264();
  FUN_020483e4(0);
  FUN_0205c75c();
  DAT_0208d4f8 = 0;
  DAT_0208d4f4 = 0;
  DAT_0208d4f0 = 0;
  DAT_0208d4e3 = 0;
  if (_DAT_027ffc20 == 1) {
    DAT_0208d4e3 = 4;
  }
  if ((_DAT_027ffc20 & 0x10) != 0) {
    DAT_0208d4e0 = (ushort)_DAT_027ffc20 & 0xf;
    DAT_0208d4e3 = 5;
  }
  FUN_02047e18(0);
  FUN_02067ad4();
  FUN_0203dcf0(0xffffffff);
  FUN_0200fa18(&DAT_0209a34c,&DAT_0209a350);
  return;
}
