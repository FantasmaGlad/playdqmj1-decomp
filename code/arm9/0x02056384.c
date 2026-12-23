#pragma pseudocode raw

void FUN_02056384(void)

{
  undefined4 in_r3;
  
  DAT_021710b1 = 0;
  DAT_021710b0 = 0;
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
  FUN_020029f4(0x60);
  _DAT_0400000a = _DAT_0400000a & 0x43 | 0xd00;
  _DAT_0400000c = _DAT_0400000c & 0x43 | 0xe00;
  _DAT_0400000e = _DAT_0400000e & 0x43 | 0xf00;
  FUN_0203f0fc(0,0,_DAT_0400000e,&DAT_0400000a,in_r3);
  FUN_0203f118(0,0);
  FUN_0203f134(0,0);
  DAT_0400004c = 0;
  _DAT_04000008 = _DAT_04000008 & 0xffbc | 3;
  _DAT_0400000a = _DAT_0400000a & 0xfffc | 0x42;
  _DAT_0400000c = _DAT_0400000c & 0xfffc | 0x41;
  _DAT_0400000e = _DAT_0400000e & 0xfffc | 0x40;
  return;
}
