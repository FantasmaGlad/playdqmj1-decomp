#pragma pseudocode raw

int FUN_02187114(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short extraout_r1;
  uint uVar5;
  int extraout_r1_00;
  
  uVar5 = (uint)*(ushort *)(&DAT_0221d4d6 + (uint)DAT_0221e408 * 0x1f8);
  iVar2 = uVar5 - ((int)(uint)*(ushort *)(&DAT_0221d4d8 + param_1 * 0x1f8) >> 1)
  ;
  uVar3 = iVar2 >> 1;
  if (((int)uVar3 < 1) || ((uVar3 & 0x80000000) != 0)) {
    uVar3 = FUN_02035830();
    uVar3 = uVar3 & 1;
  }
  else if (((int)uVar5 >> 4 < (int)uVar3) &&
          ((uint)((int)(uint)*(ushort *)(&DAT_0221d4d8 + param_1 * 0x1f8) >> 1)
           < uVar5)) {
    uVar4 = FUN_02035830();
    uVar5 = FUN_02035830();
    FUN_020275f4(uVar4,iVar2 >> 4);
    uVar3 = (int)((uVar3 + (extraout_r1_00 - (iVar2 >> 5)) + (uVar5 % 3 - 1)) *
                 0x10000) >> 0x10;
  }
  else {
    uVar4 = FUN_02035830();
    FUN_020275f4(uVar4,(int)uVar5 >> 4);
    uVar3 = (uint)extraout_r1;
  }
  uVar4 = FUN_021a962c(DAT_0221e408,DAT_0221e40a,uVar3);
  iVar2 = FUN_021a9448(DAT_0221e408,param_1,uVar4);
  uVar3 = FUN_020489f8(DAT_0221e40a);
  if ((uVar3 & 0x10000) != 0) {
    if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
      (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
           (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
    }
  }
  if (DAT_0221e55e != 3) {
    iVar2 = FUN_021aa3d0(DAT_0221e408,param_1,DAT_0221e40a,iVar2);
  }
  uVar3 = FUN_020489f8(DAT_0221e40a);
  if (((uVar3 & 0xffff) != 0xffffffff) &&
     (uVar3 = FUN_020489f8(DAT_0221e40a), (int)(uVar3 & 0xffff) < iVar2)) {
    sVar1 = FUN_020489f8(DAT_0221e40a);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}
