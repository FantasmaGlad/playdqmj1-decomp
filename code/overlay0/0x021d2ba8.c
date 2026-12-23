#pragma pseudocode raw

undefined4 FUN_021d2ba8(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  
  uVar1 = DAT_02099f30;
  uVar6 = FUN_0204879c(DAT_022102b5);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  bVar5 = (int)uVar6 == 1;
  if (bVar5) {
    uVar3 = 0x85;
  }
  DAT_022101bc = 0;
  if (!bVar5) {
    uVar3 = 5;
  }
  FUN_021d61a4(&DAT_022101b0,uVar3,uVar1,0,FUN_021d2b70,FUN_021d2ba4,0);
  DAT_022102b6 = 0x10;
  iVar2 = FUN_021d21e4();
  uVar4 = 0;
  if (0 < iVar2) {
    do {
      FUN_021d2730(uVar4 & 0xff,uVar4 & 0xff);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar2);
  }
  FUN_02052b24(0x12,0x91,0,0);
  return 0;
}
