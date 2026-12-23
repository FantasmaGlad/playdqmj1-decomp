#pragma pseudocode raw

void FUN_022177cc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  uVar1 = FUN_02212d60(7);
  iVar2 = FUN_02053674(uVar1,0,4,0,DAT_02220d24,0xffffffff,in_r3);
  iVar4 = 0;
  sVar5 = 5;
  sVar6 = 4;
  do {
    if (iVar4 == 5) {
      iVar2 = DAT_02220bdc;
    }
    iVar3 = (&DAT_02220d3c)[iVar4];
    if (iVar4 != 5 || iVar2 != 1) {
      iVar2 = iVar3;
      if (iVar3 == 1) {
        iVar2 = DAT_02220be8;
      }
      if (iVar3 != 1 || iVar2 != 0) {
        uVar1 = FUN_02212d60(7);
        iVar2 = FUN_02053674(uVar1,1,(int)sVar5,(int)sVar5,DAT_02220d24,
                             0xffffffff,in_r3);
      }
      else {
        uVar1 = FUN_02212d60(7);
        iVar2 = FUN_02053674(uVar1,1,(int)sVar5,(int)sVar6,DAT_02220d24,
                             0xffffffff,in_r3);
      }
    }
    else {
      iVar2 = iVar3;
      if (iVar3 == 1) {
        iVar2 = DAT_02220be8;
      }
      if (iVar3 != 1 || iVar2 != 0) {
        uVar1 = FUN_02212d60(7);
        iVar2 = FUN_02053674(uVar1,1,(int)sVar5,0x11,DAT_02220d24,0xffffffff,
                             in_r3);
      }
      else {
        uVar1 = FUN_02212d60(7);
        iVar2 = FUN_02053674(uVar1,1,(int)sVar5,0x10,DAT_02220d24,0xffffffff,
                             in_r3);
      }
    }
    sVar5 = sVar5 + 2;
    sVar6 = sVar6 + 2;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  FUN_0203f188(0,0);
  return;
}
