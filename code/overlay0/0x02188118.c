#pragma pseudocode raw

void FUN_02188118(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  if (DAT_021e1368 == 0) {
    DAT_021e1368 = FUN_020416bc(3,0x20,4,in_r3,in_r3);
  }
  uVar3 = 0;
  DAT_021e1364 = 0x00;
  iVar1 = FUN_0218d1c8();
  if (iVar1 != 0) {
    do {
      uVar2 = (uint)DAT_021e1380;
      bVar4 = uVar2 != uVar3;
      if (bVar4) {
        uVar2 = (uint)DAT_021e1381;
      }
      bVar5 = uVar2 != uVar3;
      if (bVar4 && bVar5) {
        uVar2 = (uint)DAT_021e1382;
      }
      if ((bVar4 && bVar5) && uVar2 != uVar3) {
        *(char *)(DAT_021e1368 + DAT_021e1364) = (char)uVar3;
        DAT_021e1364 = DAT_021e1364 + 0x01;
      }
      uVar3 = uVar3 + 1 & 0xff;
      uVar2 = FUN_0218d1c8();
    } while (uVar3 < uVar2);
  }
  FUN_0204b824(DAT_021e1368);
  return;
}
