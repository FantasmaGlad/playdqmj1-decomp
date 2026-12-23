#pragma pseudocode raw

bool FUN_021ad28c(int param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  
  iVar1 = param_1 * 0x1f8;
  cVar2 = 0x00;
  uVar8 = 0;
  do {
    if ((&DAT_0221d438)[uVar8 + iVar1 + 0xe1] != 0x00) {
      cVar2 = cVar2 + 0x01;
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 < 3);
  DAT_0221e4f8 = 0;
  DAT_0221e4fa = 0;
  DAT_0221e4fc = 0;
  DAT_0221e4fe = 0;
  DAT_0221e500 = 0;
  DAT_0221e502 = 0;
  DAT_0221e504 = 0;
  DAT_0221e506 = 0;
  while( true ) {
    uVar8 = (uint)(byte)(&DAT_0221d4bd)[iVar1] + (uint)DAT_0221e4f8 & 0xff;
    iVar4 = FUN_02047df0(uVar8);
    if (((byte)(&DAT_0221d4be)[iVar1] <= uVar8) ||
       (uVar5 = FUN_0205aa4c(&DAT_0221d460 + iVar1,uVar8),
       *(uint *)(&DAT_0221d4e0 + iVar1) < uVar5)) break;
    iVar6 = iVar4 + iVar1;
    DAT_0221e4f8 = DAT_0221e4f8 + 1;
    sVar3 = FUN_0205aa9c((&DAT_0221d438)[iVar6 + 0x2c],uVar8);
    DAT_0221e4fa = DAT_0221e4fa + sVar3;
    sVar3 = FUN_0205aa9c((&DAT_0221d438)[iVar6 + 0x30],uVar8);
    DAT_0221e4fc = DAT_0221e4fc + sVar3;
    sVar3 = FUN_0205aa9c((&DAT_0221d438)[iVar6 + 0x34],uVar8);
    DAT_0221e4fe = DAT_0221e4fe + sVar3;
    sVar3 = FUN_0205aa9c((&DAT_0221d438)[iVar6 + 0x38],uVar8);
    DAT_0221e500 = DAT_0221e500 + sVar3;
    sVar3 = FUN_0205aa9c((&DAT_0221d438)[iVar6 + 0x3c],uVar8);
    DAT_0221e502 = DAT_0221e502 + sVar3;
    sVar3 = FUN_0205aa9c((&DAT_0221d438)[iVar6 + 0x40],uVar8);
    DAT_0221e504 = DAT_0221e504 + sVar3;
    sVar3 = FUN_0205aab8(uVar8,cVar2);
    DAT_0221e506 = DAT_0221e506 + sVar3;
    if (((uint)(byte)(&DAT_0221d4f5)[iVar1] <= uVar8 + 1) &&
       (uVar8 + 1 <= (uint)(byte)(&DAT_0221d4f6)[iVar1])) {
      switch((&DAT_0221d4f4)[iVar1]) {
      case 0:
        DAT_0221e4fa = DAT_0221e4fa + 10;
        break;
      case 1:
        DAT_0221e4fc = DAT_0221e4fc + 10;
        break;
      case 2:
        DAT_0221e4fe = DAT_0221e4fe + 10;
        break;
      case 3:
        DAT_0221e500 = DAT_0221e500 + 10;
        break;
      case 4:
        DAT_0221e502 = DAT_0221e502 + 10;
        break;
      case 5:
        DAT_0221e504 = DAT_0221e504 + 10;
      }
    }
    uVar5 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (*(short *)(&DAT_0221d5a6 + iVar1) != 0) {
      iVar6 = FUN_02047dd8();
      iVar6 = iVar6 + iVar4;
      local_30 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x28),uVar8);
      local_30 = local_30 & 0xffff;
      local_34 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x2c),uVar8);
      local_34 = local_34 & 0xffff;
      local_38 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x30),uVar8);
      local_38 = local_38 & 0xffff;
      local_3c = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x34),uVar8);
      local_3c = local_3c & 0xffff;
      local_40 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x38),uVar8);
      local_40 = local_40 & 0xffff;
      uVar5 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x3c),uVar8);
      uVar5 = uVar5 & 0xffff;
    }
    if (*(short *)(&DAT_0221d5be + iVar1) != 0) {
      iVar6 = FUN_02047dd8();
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x28),uVar8);
      local_30 = local_30 + iVar4 & 0xffff;
      iVar4 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x2c),uVar8);
      local_34 = local_34 + iVar4 & 0xffff;
      iVar4 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x30),uVar8);
      local_38 = local_38 + iVar4 & 0xffff;
      iVar4 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x34),uVar8);
      local_3c = local_3c + iVar4 & 0xffff;
      iVar4 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x38),uVar8);
      local_40 = local_40 + iVar4 & 0xffff;
      iVar4 = FUN_0205aa9c(*(undefined1 *)(iVar6 + 0x3c),uVar8);
      uVar5 = uVar5 + iVar4 & 0xffff;
    }
    DAT_0221e4fa = DAT_0221e4fa +
                   (ushort)((local_30 & 3) != 0) + (short)(local_30 >> 2);
    DAT_0221e4fc = DAT_0221e4fc +
                   (ushort)((local_34 & 3) != 0) + (short)(local_34 >> 2);
    DAT_0221e4fe = DAT_0221e4fe +
                   (ushort)((local_38 & 3) != 0) + (short)(local_38 >> 2);
    DAT_0221e500 = DAT_0221e500 +
                   (ushort)((local_3c & 3) != 0) + (short)(local_3c >> 2);
    DAT_0221e502 = DAT_0221e502 +
                   (ushort)((local_40 & 3) != 0) + (short)(local_40 >> 2);
    DAT_0221e504 = DAT_0221e504 +
                   (ushort)((uVar5 & 3) != 0) + (short)(uVar5 >> 2);
  }
  if ((byte)(&DAT_0221d4be)[iVar1] <= uVar8) {
    uVar7 = FUN_0205aa4c(&DAT_0221d460 + iVar1,uVar8 - 1 & 0xff);
    *(undefined4 *)(&DAT_0221d4e0 + iVar1) = uVar7;
  }
  iVar4 = FUN_02047dd8((&DAT_0221d458)[param_1 * 0xfc]);
  uVar8 = 999;
  if (*(ushort *)(iVar4 + 0x1c) < 999) {
    uVar8 = (uint)*(ushort *)(iVar4 + 0x1c);
  }
  if (uVar8 < (uint)*(ushort *)(&DAT_0221d4c0 + iVar1) + (uint)DAT_0221e4fa) {
    DAT_0221e4fa = (short)uVar8 - *(ushort *)(&DAT_0221d4c0 + iVar1);
  }
  uVar8 = 999;
  if (*(ushort *)(iVar4 + 0x1e) < 999) {
    uVar8 = (uint)*(ushort *)(iVar4 + 0x1e);
  }
  if (uVar8 < (uint)*(ushort *)(&DAT_0221d4c2 + iVar1) + (uint)DAT_0221e4fc) {
    DAT_0221e4fc = (short)uVar8 - *(ushort *)(&DAT_0221d4c2 + iVar1);
  }
  uVar8 = 999;
  if (*(ushort *)(iVar4 + 0x20) < 999) {
    uVar8 = (uint)*(ushort *)(iVar4 + 0x20);
  }
  if (uVar8 < (uint)*(ushort *)(&DAT_0221d4c4 + iVar1) + (uint)DAT_0221e4fe) {
    DAT_0221e4fe = (short)uVar8 - *(ushort *)(&DAT_0221d4c4 + iVar1);
  }
  uVar8 = 999;
  if (*(ushort *)(iVar4 + 0x22) < 999) {
    uVar8 = (uint)*(ushort *)(iVar4 + 0x22);
  }
  if (uVar8 < (uint)*(ushort *)(&DAT_0221d4c6 + iVar1) + (uint)DAT_0221e500) {
    DAT_0221e500 = (short)uVar8 - *(ushort *)(&DAT_0221d4c6 + iVar1);
  }
  uVar8 = 999;
  if (*(ushort *)(iVar4 + 0x24) < 999) {
    uVar8 = (uint)*(ushort *)(iVar4 + 0x24);
  }
  if (uVar8 < (uint)*(ushort *)(&DAT_0221d4c8 + iVar1) + (uint)DAT_0221e502) {
    DAT_0221e502 = (short)uVar8 - *(ushort *)(&DAT_0221d4c8 + iVar1);
  }
  uVar8 = 999;
  if (*(ushort *)(iVar4 + 0x26) < 999) {
    uVar8 = (uint)*(ushort *)(iVar4 + 0x26);
  }
  if (uVar8 < (uint)*(ushort *)(&DAT_0221d4ca + iVar1) + (uint)DAT_0221e504) {
    DAT_0221e504 = (short)uVar8 - *(ushort *)(&DAT_0221d4ca + iVar1);
  }
  return DAT_0221e4f8 != 0;
}
