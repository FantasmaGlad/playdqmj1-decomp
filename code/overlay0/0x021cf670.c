#pragma pseudocode raw

undefined4 FUN_021cf670(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar6 = FUN_020394c4((int)DAT_021e116a);
  bVar1 = *(byte *)(iVar6 + 9);
  iVar6 = FUN_020394c4((int)DAT_021e116a);
  bVar2 = *(byte *)(iVar6 + 9);
  iVar6 = FUN_020394c4((int)DAT_021e116a);
  cVar3 = *(char *)(iVar6 + 0x14);
  iVar6 = FUN_020394c4((int)DAT_021e116a);
  cVar4 = *(char *)(iVar6 + 0x15);
  iVar6 = FUN_020394c4((int)DAT_021e116a);
  cVar5 = *(char *)(iVar6 + 7);
  uVar8 = (uint)DAT_02099f30;
  iVar6 = 0;
  FUN_0204e780(1);
  if ((bVar1 & 1) == 0) {
    if (cVar5 == 0x07) {
      iVar7 = 0;
      if (uVar8 != 0) {
        do {
          (&DAT_0220f4d0)[iVar6] = (char)iVar7;
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar7 < (int)uVar8);
      }
    }
    else {
      DAT_0220f4d0 = 5;
      iVar6 = 1;
    }
  }
  else if (cVar3 == 0x02) {
    DAT_0220f4d0 = 5;
    iVar6 = 1;
  }
  else if (cVar3 == 0x00) {
    if (cVar4 == 0x01) {
      DAT_0220f4d0 = 5;
      iVar6 = 1;
    }
    else {
      iVar7 = 0;
      if (uVar8 != 0) {
        do {
          (&DAT_0220f4d0)[iVar6] = (char)iVar7;
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar7 < (int)uVar8);
      }
    }
  }
  if ((bVar2 & 3) >> 1 != 0) {
    (&DAT_0220f4d0)[iVar6] = 3;
    iVar6 = iVar6 + 1;
  }
  (&DAT_0220f4d0)[iVar6] = 4;
  FUN_021d61e4(&DAT_0220f324,5,iVar6 + 1U & 0xff,0,FUN_021cf588,FUN_021cf644,0);
  FUN_0204b6d4();
  DAT_0220f25d = 0x1a;
  FUN_02052b94(0x12,0x8e,0);
  return 0;
}
