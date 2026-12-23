#pragma pseudocode raw

bool FUN_0205c8f8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  uint uVar3;
  
  iVar1 = FUN_0203ddf4();
  if (iVar1 != 0) {
    return false;
  }
  if (DAT_0217daf0 == 0) {
    return true;
  }
  if (DAT_0217db90 == 1) {
    return true;
  }
  iVar1 = FUN_0205e430(DAT_0217db90);
  if (iVar1 == 7) {
    uVar2 = FUN_0205e680();
    uVar3 = (uint)DAT_0217dac0;
    DAT_0217dac0 = (ushort)(uVar3 + 1);
    FUN_0205e900(4,DAT_0217dac0,uVar2,uVar3 + 1,in_r3);
  }
  else if (iVar1 == 8) {
    FUN_0205cbec(8);
  }
  else if (iVar1 == 9) {
    FUN_0205cbec(8);
  }
  switch(DAT_0217de00) {
  case 0:
    break;
  case 1:
    FUN_0205d67c();
    break;
  case 2:
    iVar1 = FUN_0205cf6c(0xff88);
    if (iVar1 == 1) {
      FUN_0205cbec(3);
      DAT_0217daf4 = 0;
      FUN_0205d448(1);
    }
    else {
      FUN_0205ce68(0xff88);
      for (uVar3 = 0; uVar3 < 2; uVar3 = uVar3 + 1 & 0xffff) {
        (&DAT_0217db00)[uVar3 + 1] = (short)(&DAT_0217db88)[uVar3];
      }
      DAT_0217daf4 = DAT_0217daf4 + 1;
      if (0x78 < DAT_0217daf4) {
        FUN_0205cbec(8);
      }
    }
    break;
  case 3:
    goto LAB_0205cb88;
  case 4:
    for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1 & 0xffff) {
      if (((&DAT_0217dba0)[uVar3] == 1) &&
         ((&DAT_0217db98)[uVar3] = (&DAT_0217db98)[uVar3] + -1,
         (&DAT_0217db98)[uVar3] == 0)) {
        (&DAT_0217dba0)[uVar3] = 0;
      }
    }
    break;
  case 5:
    iVar1 = FUN_0205cf6c(0xff88);
    if (iVar1 == 1) {
      iVar1 = FUN_0205ce5c(0);
      DAT_0217daf8 = iVar1;
      for (uVar3 = 0; uVar3 < 2; uVar3 = uVar3 + 1 & 0xffff) {
        (&DAT_0217db88)[uVar3] = (uint)*(ushort *)(iVar1 + (uVar3 + 1) * 2);
      }
      FUN_0205cbec(6);
    }
    FUN_0205ce68(0xff88);
    DAT_0217daf4 = DAT_0217daf4 + 1;
    if (0x78 < DAT_0217daf4) {
      FUN_0205cbec(8);
    }
    break;
  case 6:
    iVar1 = FUN_0205cf6c(0xff88);
    if (iVar1 == 1) {
      FUN_0205cbec(7);
      DAT_0217daf4 = 0;
    }
    else {
      FUN_0205ce68(0xff88);
    }
    break;
  case 7:
LAB_0205cb88:
    iVar1 = FUN_0205d4b4();
    if (iVar1 == 0) {
      FUN_0205cbec(8);
    }
    if (0x78 < DAT_0217daf4) {
      FUN_0205cbec(8);
    }
    break;
  case 8:
    iVar1 = FUN_0205b658(0);
    return iVar1 == 0;
  case 9:
  }
  FUN_0205ce30();
  return true;
}
