#pragma pseudocode raw

void FUN_021c9c3c(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  short sVar4;
  int unaff_r6;
  
  if (DAT_0221d230 == 0) {
    return;
  }
  if (((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] != 0) &&
     ((byte)(&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] < 3)) {
    unaff_r6 = (int)(uint)DAT_0221e402 >> 2;
  }
  if (((&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] != 0) &&
     ((byte)(&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] < 3)) {
    unaff_r6 = (int)(uint)DAT_0221e403 >> 2;
  }
  uVar3 = FUN_021c9fdc((&DAT_0221e520)[unaff_r6]);
  if ((uint)(ushort)(&DAT_0221e520)[unaff_r6] <
      (uint)(ushort)(&DAT_0221e51c)[unaff_r6]) {
    if ((int)((uint)(ushort)(&DAT_0221e51c)[unaff_r6] -
             (uint)(ushort)(&DAT_0221e520)[unaff_r6]) < 0xbb9) {
      sVar4 = (&DAT_0221e520)[unaff_r6] + 100;
    }
    else {
      sVar4 = (&DAT_0221e520)[unaff_r6] + 300;
    }
    (&DAT_0221e520)[unaff_r6] = sVar4;
    if ((ushort)(&DAT_0221e520)[unaff_r6] < 10000) {
      FUN_02042550(0xac);
    }
    else {
      FUN_02042550(0xad);
      (&DAT_0221e520)[unaff_r6] = 10000;
    }
    if ((ushort)(&DAT_0221e51c)[unaff_r6] < (ushort)(&DAT_0221e520)[unaff_r6]) {
      (&DAT_0221e520)[unaff_r6] = (&DAT_0221e51c)[unaff_r6];
    }
  }
  uVar1 = (((ushort)(&DAT_0221e520)[unaff_r6] + 99) / 100) * 0x640000;
  uVar2 = uVar1 >> 0x10;
  if (uVar1 >> 0x10 < 10000) {
    if (999 < uVar2) {
      DAT_0221d234 = (short)(uVar2 / 1000) + 0xb;
      FUN_02211978(uVar3);
      FUN_02211990(DAT_0221d234 & 0xff,0xc0,4,3);
    }
    DAT_0221d236 = (short)((uVar2 % 1000) / 100) + 0xb;
    FUN_02211978(uVar3);
    FUN_02211990(DAT_0221d236 & 0xff,0xd4,4,3);
  }
  else {
    DAT_0221d234 = 0x16;
    FUN_02211978(uVar3);
    FUN_02211990(DAT_0221d234 & 0xff,0xd4,4,3);
    DAT_0221d236 = 0x17;
    FUN_02211978(6);
    FUN_02211990(DAT_0221d236 & 0xff,0xd4,4,3);
  }
  DAT_0221d238 = 0x15;
  FUN_02211978(uVar3);
  FUN_02211990(DAT_0221d238 & 0xff,0xe8,4,3);
  DAT_0221d23a = (ushort)(uVar2 / 1000);
  if (10 < DAT_0221d23a) {
    DAT_0221d23a = 10;
  }
  FUN_02211978(0x10);
  FUN_02211990(DAT_0221d23a & 0xff,0xac,0x20,3);
  return;
}
