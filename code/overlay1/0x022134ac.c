#pragma pseudocode raw

void FUN_022134ac(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  int unaff_r6;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  FUN_020095b0(0,DAT_02220d20,0x800);
  if (DAT_0221e404 == 1) {
    unaff_r6 = 10;
    uVar2 = FUN_02212d60(8);
    FUN_02053674(uVar2,9,4,2,DAT_02220d1c,0xffffffff,in_r3);
  }
  else if (DAT_0221e404 == 2) {
    unaff_r6 = 6;
    uVar2 = FUN_02212d60(8);
    FUN_02053674(uVar2,9,4,1,DAT_02220d1c,0xffffffff,in_r3);
  }
  else if (DAT_0221e404 == 3) {
    unaff_r6 = 4;
    uVar2 = FUN_02212d60(8);
    FUN_02053674(uVar2,9,4,0,DAT_02220d1c,0xffffffff,in_r3);
  }
  uVar4 = 0;
  if (DAT_0221e404 != 0) {
    pcVar5 = &DAT_02220a14;
    iVar6 = unaff_r6 + 3;
    iVar8 = unaff_r6 << 3;
    do {
      uVar1 = (uint)DAT_0221e402;
      DAT_02220a10 = pcVar5;
      if (*pcVar5 == 0x00) {
        *pcVar5 = 0x01;
      }
      pcVar5[4] = (char)iVar6;
      *(int *)(DAT_02220a10 + 0xc) = (iVar8 + 8) * 0x100;
      FUN_022176f8((int)((uVar1 + uVar4) * 0x1000000) >> 0x18 & 0xff);
      if (*(char *)(DAT_02220d18 + 0x82) == 0x00) {
        FUN_02218644(uVar4 & 0xff,(int)*(short *)(DAT_02220d18 + 0x20));
      }
      else {
        FUN_02218644(uVar4 & 0xff,0);
      }
      uVar4 = (int)((uVar4 + 1) * 0x1000000) >> 0x18;
      pcVar5 = pcVar5 + 0x38;
      iVar6 = iVar6 + 6;
      iVar8 = iVar8 + 0x30;
    } while ((int)uVar4 < (int)(uint)DAT_0221e404);
  }
  if (DAT_0221e405 == 1) {
    unaff_r6 = 10;
    uVar2 = FUN_02212d60(8);
    FUN_02053674(uVar2,0x17,4,5,DAT_02220d1c,0xffffffff,in_r3);
  }
  else if (DAT_0221e405 == 2) {
    unaff_r6 = 6;
    uVar2 = FUN_02212d60(8);
    FUN_02053674(uVar2,0x17,4,4,DAT_02220d1c,0xffffffff,in_r3);
  }
  else if (DAT_0221e405 == 3) {
    unaff_r6 = 4;
    uVar2 = FUN_02212d60(8);
    FUN_02053674(uVar2,0x17,4,3,DAT_02220d1c,0xffffffff,in_r3);
  }
  iVar8 = 0;
  if (DAT_0221e405 != 0) {
    iVar7 = unaff_r6 + 3;
    iVar6 = unaff_r6 << 3;
    do {
      iVar3 = (iVar8 + 4) * 0x38;
      DAT_02220a10 = &DAT_02220a14 + iVar3;
      uVar4 = (uint)DAT_0221e403;
      if ((&DAT_02220a14)[iVar3] == 0x00) {
        *DAT_02220a10 = 0x01;
      }
      DAT_02220a10[4] = (char)iVar7;
      *(int *)(DAT_02220a10 + 0xc) = (iVar6 + 8) * 0x100;
      FUN_022176f8((int)((uVar4 + iVar8) * 0x1000000) >> 0x18 & 0xff);
      if (*(char *)(DAT_02220d18 + 0x82) == 0x00) {
        FUN_02218644(iVar8 + 3U & 0xff,(int)*(short *)(DAT_02220d18 + 0x20));
      }
      iVar8 = (iVar8 + 1) * 0x1000000 >> 0x18;
      iVar7 = iVar7 + 6;
      iVar6 = iVar6 + 0x30;
    } while (iVar8 < (int)(uint)DAT_0221e405);
  }
  FUN_022137d0();
  return;
}
