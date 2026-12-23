#pragma pseudocode raw

void FUN_02050f94(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = (int)DAT_0216e378;
  if (iVar3 == -1) {
    return;
  }
  if (iVar3 == 0x40) {
    uVar1 = FUN_0204b6e8(0);
    FUN_0204b118(1);
    FUN_02053674(uVar1,0x10,5,0);
    return;
  }
  if (iVar3 == 0x41) {
    uVar1 = FUN_0204b6e8(0);
    FUN_0204b118(1);
    FUN_02053674(uVar1,0x10,5,2);
    return;
  }
  if (iVar3 == 0x42) {
    uVar1 = FUN_0204b6e8(0);
    FUN_0204b118(1);
    FUN_02053674(uVar1,0x10,5,1);
    return;
  }
  uVar2 = (uint)DAT_0216e501;
  iVar3 = iVar3 * 3;
  uVar1 = FUN_0204b6e8(9);
  FUN_0204b118(1);
  FUN_02053674(uVar1,(int)(char)(&DAT_02077a6d)[iVar3],
               (int)(((uVar2 & 7) * 0x20 + (int)(char)(&DAT_02077a6e)[iVar3]) *
                    0x10000) >> 0x10,(int)(char)(&DAT_02077a6c)[iVar3]);
  return;
}
