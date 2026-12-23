#pragma pseudocode raw

void FUN_0219eeb8(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (&DAT_021db1f4)[param_1 * 2];
  FUN_0219ee5c((uint)bVar1);
  bVar2 = (&DAT_021db1f5)[param_1 * 2];
  FUN_0219ee5c((uint)bVar2);
  FUN_02052b24(0,0x89,bVar1 + 0x51,0,param_4);
  FUN_02052b24(0,0x89,0x58,0xb);
  FUN_02052b24(0,0x89,bVar2 + 0x51,0xd);
  return;
}
