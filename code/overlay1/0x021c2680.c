#pragma pseudocode raw

void FUN_021c2680(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  DAT_0221e4f8 = 0x00;
  DAT_0221e4fa = 0;
  DAT_0221e4fc = 0;
  param_1 = param_1 * 0x1f8;
  DAT_0221e4fe = 0;
  DAT_0221e500 = 0;
  DAT_0221e502 = 0;
  DAT_0221e504 = 0;
  DAT_0221e506 = 0;
  for (uVar3 = (uint)(byte)(&DAT_0221d4bd)[param_1];
      (uVar3 < param_2 &&
      (iVar2 = FUN_02047df0(uVar3), uVar3 < (byte)(&DAT_0221d4be)[param_1]));
      uVar3 = uVar3 + 1 & 0xff) {
    iVar2 = iVar2 + param_1;
    DAT_0221e4f8 = DAT_0221e4f8 + 0x01;
    sVar1 = FUN_0205aa9c((&DAT_0221d438)[iVar2 + 0x2c],uVar3);
    DAT_0221e4fa = DAT_0221e4fa + sVar1;
    sVar1 = FUN_0205aa9c((&DAT_0221d438)[iVar2 + 0x30],uVar3);
    DAT_0221e4fc = DAT_0221e4fc + sVar1;
    sVar1 = FUN_0205aa9c((&DAT_0221d438)[iVar2 + 0x34],uVar3);
    DAT_0221e4fe = DAT_0221e4fe + sVar1;
    sVar1 = FUN_0205aa9c((&DAT_0221d438)[iVar2 + 0x38],uVar3);
    DAT_0221e500 = DAT_0221e500 + sVar1;
    sVar1 = FUN_0205aa9c((&DAT_0221d438)[iVar2 + 0x3c],uVar3);
    DAT_0221e502 = DAT_0221e502 + sVar1;
    sVar1 = FUN_0205aa9c((&DAT_0221d438)[iVar2 + 0x40],uVar3);
    DAT_0221e504 = DAT_0221e504 + sVar1;
  }
  if (999 < (uint)*(ushort *)(&DAT_0221d4c0 + param_1) + (uint)DAT_0221e4fa) {
    DAT_0221e4fa = 999 - *(ushort *)(&DAT_0221d4c0 + param_1);
  }
  if (999 < (uint)*(ushort *)(&DAT_0221d4c2 + param_1) + (uint)DAT_0221e4fc) {
    DAT_0221e4fc = 999 - *(ushort *)(&DAT_0221d4c2 + param_1);
  }
  if (999 < (uint)*(ushort *)(&DAT_0221d4c4 + param_1) + (uint)DAT_0221e4fe) {
    DAT_0221e4fe = 999 - *(ushort *)(&DAT_0221d4c4 + param_1);
  }
  if (999 < (uint)*(ushort *)(&DAT_0221d4c6 + param_1) + (uint)DAT_0221e500) {
    DAT_0221e500 = 999 - *(ushort *)(&DAT_0221d4c6 + param_1);
  }
  if (999 < (uint)*(ushort *)(&DAT_0221d4c8 + param_1) + (uint)DAT_0221e502) {
    DAT_0221e502 = 999 - *(ushort *)(&DAT_0221d4c8 + param_1);
  }
  if (999 < (uint)*(ushort *)(&DAT_0221d4ca + param_1) + (uint)DAT_0221e504) {
    DAT_0221e504 = 999 - *(ushort *)(&DAT_0221d4ca + param_1);
  }
  return;
}
