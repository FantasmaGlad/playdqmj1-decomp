#pragma pseudocode raw

undefined4 FUN_021ce9fc(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 in_r3;
  uint unaff_r4;
  int iVar5;
  
  iVar4 = FUN_020394c4((int)DAT_021e116a);
  bVar1 = *(byte *)(iVar4 + 9);
  iVar4 = FUN_020394c4((int)DAT_021e116a);
  cVar2 = *(char *)(iVar4 + 0x14);
  iVar4 = FUN_020394c4((int)DAT_021e116a);
  iVar5 = 0;
  cVar3 = *(char *)(iVar4 + 0x15);
  FUN_0204e780(0);
  if ((bVar1 & 1) == 0) {
    DAT_0220f4d0 = 5;
    iVar5 = 1;
  }
  else {
    if (cVar2 == 0x00 && cVar3 == 0x00) {
      unaff_r4 = (uint)DAT_02099f30;
    }
    if (cVar3 == 0x01) {
      DAT_0220f4d0 = 5;
      iVar5 = 1;
    }
    else {
      iVar4 = 0;
      if (0 < (int)unaff_r4) {
        do {
          (&DAT_0220f4d0)[iVar5] = (char)iVar4;
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar4 < (int)unaff_r4);
      }
    }
  }
  (&DAT_0220f4d0)[iVar5] = 3;
  (&DAT_0220f4d1)[iVar5] = 4;
  DAT_0220f42c = 0;
  FUN_021d61a4(&DAT_0220f420,5,iVar5 + 2U & 0xff,0,FUN_021ce914,FUN_021ce9d0,0,
               in_r3);
  FUN_0204b6d4();
  DAT_0220f25d = 10;
  FUN_02052b94(0x12,0x8e,0);
  return 0;
}
