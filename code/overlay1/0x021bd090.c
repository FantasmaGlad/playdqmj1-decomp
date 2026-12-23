#pragma pseudocode raw

undefined4 FUN_021bd090(void)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined4 in_r3;
  int iVar6;
  
  FUN_02035edc((&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8]);
  if (((byte)(&DAT_0221d616)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 != 0) {
    iVar6 = (uint)DAT_0221e408 * 0x1f8;
    bVar5 = (&DAT_0221d617)[iVar6];
    if ((bVar5 & 0xf) == 0) {
      (&DAT_0221d616)[iVar6] = (&DAT_0221d616)[iVar6] & 0xef;
      bVar5 = (&DAT_0221d617)[iVar6] & 0xf0;
    }
    else {
      bVar5 = bVar5 & 0xf0 | (bVar5 & 0xf) - 1 & 0xf;
    }
    (&DAT_0221d617)[iVar6] = bVar5;
    if (((byte)(&DAT_0221d616)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 == 0) {
      FUN_0203589c((uint)DAT_0221e408,0,&DAT_0221d438,&DAT_0221d438,in_r3);
      FUN_02036304(DAT_0221e408);
      FUN_02035d04(1,2,0x21,2);
      FUN_021c39b8(6,DAT_0221e408);
    }
    else {
      DAT_0221e409 = DAT_0221e408;
      FUN_02036304();
      FUN_0203589c(DAT_0221e408,0);
      FUN_02035d04(1,2,0x83,2);
      FUN_021c39b8(6,DAT_0221e408);
    }
    iVar6 = (uint)DAT_0221e408 * 0x1f8;
    (&DAT_0221d5d6)[iVar6] = 3;
    (&DAT_0221d5d9)[iVar6] = (&DAT_0221d5d9)[iVar6] + 0x01;
    return 0;
  }
  iVar6 = (uint)DAT_0221e408 * 0x1f8;
  bVar5 = (&DAT_0221d615)[iVar6];
  if ((char)bVar5 < 0x00) {
    bVar1 = (&DAT_0221d616)[iVar6];
    if ((bVar1 & 0xf) == 0) {
      (&DAT_0221d615)[iVar6] = bVar5 & 0x7f;
      bVar1 = (&DAT_0221d616)[iVar6] & 0xf0;
    }
    else {
      bVar1 = bVar1 & 0xf0 | (bVar1 & 0xf) - 1 & 0xf;
    }
    (&DAT_0221d616)[iVar6] = bVar1;
    uVar3 = (uint)DAT_0221e408;
    if ((char)(&DAT_0221d615)[uVar3 * 0x1f8] < 0x00) {
      DAT_0221e409 = DAT_0221e408;
      FUN_0203589c(uVar3,0,&DAT_0221d438,bVar5,in_r3);
      FUN_02036304(DAT_0221e408);
      FUN_02035d04(1,2,0x43,2);
      FUN_021c39b8(6,DAT_0221e408);
    }
    else {
      FUN_0203589c(uVar3,0,&DAT_0221d438,bVar5,in_r3);
      FUN_02036304(DAT_0221e408);
      FUN_02035d04(1,2,0x22,2);
      FUN_021c39b8(6,DAT_0221e408);
    }
    iVar6 = (uint)DAT_0221e408 * 0x1f8;
    (&DAT_0221d5d6)[iVar6] = 3;
    (&DAT_0221d5d9)[iVar6] = (&DAT_0221d5d9)[iVar6] + 0x01;
    return 0;
  }
  uVar3 = (uint)(byte)(&DAT_0221d617)[iVar6];
  if ((uVar3 & 0x1f) >> 4 != 0) {
    bVar5 = (&DAT_0221d618)[iVar6];
    if ((bVar5 & 0xf) == 0) {
      (&DAT_0221d617)[iVar6] = (&DAT_0221d617)[iVar6] & 0xef;
      bVar5 = (&DAT_0221d618)[iVar6] & 0xf0;
    }
    else {
      bVar5 = bVar5 & 0xf0 | (bVar5 & 0xf) - 1 & 0xf;
    }
    (&DAT_0221d618)[iVar6] = bVar5;
    uVar4 = (uint)DAT_0221e408;
    if (((byte)(&DAT_0221d617)[uVar4 * 0x1f8] & 0x1f) >> 4 == 0) {
      FUN_0203589c(uVar4,0,&DAT_0221d438,uVar3,in_r3);
      FUN_020361e4(0,DAT_0221e408);
      FUN_02035d04(1,2,0x59,2);
      FUN_021c39b8(6,DAT_0221e408);
      iVar6 = (uint)DAT_0221e408 * 0x1f8;
      (&DAT_0221d5d6)[iVar6] = 3;
      (&DAT_0221d5d9)[iVar6] = (&DAT_0221d5d9)[iVar6] + 0x01;
      return 0;
    }
    DAT_0221e409 = DAT_0221e408;
    FUN_0203589c(uVar4,0,&DAT_0221d438,uVar3,in_r3);
    FUN_020361e4(0,DAT_0221e408);
    FUN_0203637c(DAT_0221e408);
    FUN_02035d04(1,2,0x56,2);
    FUN_021c39b8(6,DAT_0221e408);
    return 1;
  }
  bVar5 = (&DAT_0221d623)[iVar6];
  if ((char)bVar5 < 0x00) {
    bVar1 = (&DAT_0221d624)[iVar6];
    if ((bVar1 & 0xf) == 0) {
      (&DAT_0221d623)[iVar6] = bVar5 & 0x7f;
      bVar1 = (&DAT_0221d624)[iVar6] & 0xf0;
    }
    else {
      bVar1 = bVar1 & 0xf0 | (bVar1 & 0xf) - 1 & 0xf;
    }
    (&DAT_0221d624)[iVar6] = bVar1;
    uVar3 = (uint)DAT_0221e408;
    DAT_0221e409 = DAT_0221e408;
    if ((char)(&DAT_0221d623)[uVar3 * 0x1f8] < 0x00) {
      FUN_0203589c(uVar3,0,&DAT_0221d438,bVar5,in_r3);
      FUN_02036304(DAT_0221e408);
      FUN_02035d04(1,2,0x13f,2);
      FUN_021c39b8(6,DAT_0221e408);
    }
    else {
      FUN_0203589c(uVar3,0,&DAT_0221d438,bVar5,in_r3);
      FUN_02036304(DAT_0221e408);
      FUN_02035d04(1,2,0x140,2);
      FUN_021c39b8(6,DAT_0221e408);
      FUN_021a69e0(DAT_0221e408);
      uVar2 = FUN_021a6a64(((int)(char)(&DAT_0221d61b)
                                       [(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
                           0x1c,*(undefined2 *)
                                 (&DAT_0221d3de +
                                 (short)(ushort)DAT_0221e409 * 0xc));
      *(undefined2 *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) = uVar2;
    }
    iVar6 = (uint)DAT_0221e408 * 0x1f8;
    (&DAT_0221d5d6)[iVar6] = 3;
    (&DAT_0221d5d9)[iVar6] = (&DAT_0221d5d9)[iVar6] + 0x01;
    return 0;
  }
  if (((byte)(&DAT_0221d624)[iVar6] & 0x3f) >> 4 == 0) {
    return 1;
  }
  FUN_0203589c((uint)DAT_0221e408,0,0,bVar5,in_r3);
  uVar3 = ((byte)(&DAT_0221d624)[(uint)DAT_0221e408 * 0x1f8] & 0x3f) >> 4;
  if (uVar3 != 1) {
    if (uVar3 == 2) {
      FUN_020361e4(0);
      FUN_02035d04(1,2,0xad,2);
      goto LAB_021bd5c8;
    }
    if (uVar3 != 3) goto LAB_021bd5c8;
  }
  FUN_02036304((uint)DAT_0221e408);
  FUN_02035d04(1,2,0x7c,2);
LAB_021bd5c8:
  FUN_021c39b8(6,DAT_0221e408);
  iVar6 = (uint)DAT_0221e408 * 0x1f8;
  (&DAT_0221d624)[iVar6] = (&DAT_0221d624)[iVar6] & 0xcf;
  (&DAT_0221d5d6)[iVar6] = 3;
  (&DAT_0221d5d9)[iVar6] = (&DAT_0221d5d9)[iVar6] + 0x01;
  return 0;
}
