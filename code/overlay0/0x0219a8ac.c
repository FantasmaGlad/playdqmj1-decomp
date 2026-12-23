#pragma pseudocode raw

void FUN_0219a8ac(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  undefined4 in_r3;
  uint uVar6;
  
  FUN_0204b178();
  FUN_02052b94(0x12,0x8d,0);
  DAT_021ef190 = 1;
  DAT_021ef2dc = FUN_020416bc(3,100,4,&DAT_021ef190,in_r3);
  DAT_021ef192 = FUN_0203ad74(0);
  DAT_021ef191 = FUN_0203ad74(0x23);
  uVar5 = FUN_02054650();
  bVar3 = DAT_021ef192;
  bVar2 = DAT_02099f28;
  uVar6 = 0;
  do {
    iVar1 = uVar6 * 3;
    if ((((bVar3 < (byte)(&DAT_021dddcc)[iVar1]) ||
         ((byte)(&DAT_021dddcd)[iVar1] < bVar3)) ||
        ((&DAT_021dddcc)[iVar1] == 0xff || (&DAT_021dddcd)[iVar1] == 0xff)) ||
       (uVar5 != (byte)(&DAT_021dddce)[iVar1] &&
        (byte)(&DAT_021dddce)[iVar1] != 0)) {
      (&DAT_021ef194)[uVar6] = 0;
    }
    else if (uVar6 == 6) {
      DAT_021ef1ac = (uint)(bVar2 < 0x15);
    }
    else if (uVar6 == 7) {
      if ((bVar2 < 0x15) || (0x1e < bVar2)) {
        DAT_021ef1b0 = 0;
      }
      else {
        DAT_021ef1b0 = 1;
      }
    }
    else if (uVar6 == 8) {
      if ((bVar2 < 0x1f) || (0x28 < bVar2)) {
        DAT_021ef1b4 = 0;
      }
      else {
        DAT_021ef1b4 = 1;
      }
    }
    else if (uVar6 == 9) {
      if ((bVar2 < 0x29) || (0x32 < bVar2)) {
        DAT_021ef1b8 = 0;
      }
      else {
        DAT_021ef1b8 = 1;
      }
    }
    else {
      (&DAT_021ef194)[uVar6] = 1;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 0x50);
  if (bVar3 < 0xd) {
    FUN_0219a87c(0x15);
  }
  else if (DAT_021ef191 < 0x14) {
    if (DAT_021ef191 < 0x10) {
      if (DAT_021ef191 < 0xc) {
        if (DAT_021ef191 < 8) {
          if (DAT_021ef191 < 4) {
            FUN_0219a87c(0x16);
          }
          else {
            FUN_0219a87c(0x17);
          }
        }
        else {
          FUN_0219a87c(0x18);
        }
      }
      else {
        FUN_0219a87c(0x19);
      }
    }
    else {
      FUN_0219a87c(0x1a);
    }
  }
  else {
    FUN_0219a87c(0x1b);
  }
  if (DAT_021ef192 == 0) {
    DAT_021ef198 = 1;
  }
  if (DAT_021ef192 == 0x32) {
    DAT_021ef19c = 1;
    DAT_021ef1c0 = 1;
    DAT_021ef254 = 1;
  }
  uVar6 = 0;
  DAT_021ef2d5 = 0x00;
  do {
    if ((&DAT_021ef194)[uVar6] != 0) {
      *(char *)(DAT_021ef2dc + DAT_021ef2d5) = (char)uVar6;
      DAT_021ef2d5 = DAT_021ef2d5 + 0x01;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 0x50);
  FUN_0204b824(DAT_021ef2dc);
  FUN_0204bb50(&DAT_021ddebc,DAT_021ef2d5 + 0x01,0);
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (7 < uVar5) {
    uVar5 = 1;
  }
  FUN_02052b24(0x12,0x9d,uVar5 - 1 & 0xffff,0);
  sVar4 = FUN_020471b8((&DAT_02210730)[uVar5 - 1],2);
  FUN_02052b24(0x12,0x99,8,sVar4 + 1);
  return;
}
