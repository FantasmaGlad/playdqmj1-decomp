#pragma pseudocode raw

int FUN_02187934(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  
  iVar3 = FUN_020394c4(DAT_0221e40a);
  bVar1 = *(byte *)(iVar3 + 5);
  iVar3 = FUN_020394c4(DAT_0221e40a);
  bVar2 = *(byte *)(iVar3 + 6);
  uVar4 = FUN_02035830();
  FUN_020275f4(uVar4,((int)(((uint)bVar2 - (uint)bVar1) * 0x10000) >> 0x10) + 1)
  ;
  return (int)(((uint)bVar1 + extraout_r1) * 0x10000) >> 0x10;
}
