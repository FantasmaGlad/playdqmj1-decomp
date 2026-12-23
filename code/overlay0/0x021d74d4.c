#pragma pseudocode raw

int FUN_021d74d4(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  uint unaff_r9;
  undefined1 auStack_90 [108];
  byte local_24;
  byte local_23;
  undefined4 uStack_20;
  
  iVar4 = 0x9d;
  uStack_20 = in_r3;
  FUN_0205462c(0);
  iVar1 = FUN_0205bc64(0,auStack_90);
  if (iVar1 != 0) {
    unaff_r9 = (uint)local_24;
  }
  iVar3 = 0;
  if (iVar1 == 0) {
    unaff_r9 = 0;
  }
  do {
    uVar2 = FUN_0203e650();
    iVar1 = uVar2 % 7 + 1;
    if ((unaff_r9 & 1 << iVar1) != 0) {
      iVar4 = (int)*(short *)(&DAT_021e11d4 + iVar1 * 2);
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  if ((iVar4 == 0xa9) && (0x14 < local_23)) {
    iVar4 = 0xab;
  }
  if ((iVar4 != 0xab) && (uVar2 = FUN_0203e650(), (uVar2 & 3) == 2)) {
    FUN_0205462c(0x3caf);
  }
  return iVar4;
}
