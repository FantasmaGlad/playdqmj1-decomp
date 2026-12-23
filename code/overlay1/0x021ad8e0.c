#pragma pseudocode raw

bool FUN_021ad8e0(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  
  iVar7 = param_1 * 0x194;
  cVar1 = 0x00;
  uVar8 = 0;
  do {
    if (*(char *)((int)&DAT_0208f850 + uVar8 + iVar7 + 0xa0) != 0x00) {
      cVar1 = cVar1 + 0x01;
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
    uVar8 = (uint)(byte)(&DAT_0208f8c2)[iVar7] + (uint)DAT_0221e4f8 & 0xff;
    iVar3 = FUN_02047df0(uVar8);
    if (((byte)(&DAT_0208f8c3)[iVar7] <= uVar8) ||
       (uVar4 = FUN_0205aa4c(&DAT_0208f865 + iVar7,uVar8),
       (uint)(&DAT_0208f8e0)[param_1 * 0x65] < uVar4)) break;
    iVar5 = iVar3 + iVar7;
    DAT_0221e4f8 = DAT_0221e4f8 + 1;
    sVar2 = FUN_0205aa9c(*(undefined1 *)((int)&DAT_0208f850 + iVar5 + 0x19),
                         uVar8);
    DAT_0221e4fa = DAT_0221e4fa + sVar2;
    sVar2 = FUN_0205aa9c(*(undefined1 *)((int)&DAT_0208f850 + iVar5 + 0x1d),
                         uVar8);
    DAT_0221e4fc = DAT_0221e4fc + sVar2;
    sVar2 = FUN_0205aa9c(*(undefined1 *)((int)&DAT_0208f850 + iVar5 + 0x21),
                         uVar8);
    DAT_0221e4fe = DAT_0221e4fe + sVar2;
    sVar2 = FUN_0205aa9c(*(undefined1 *)((int)&DAT_0208f850 + iVar5 + 0x25),
                         uVar8);
    DAT_0221e500 = DAT_0221e500 + sVar2;
    sVar2 = FUN_0205aa9c(*(undefined1 *)((int)&DAT_0208f850 + iVar5 + 0x29),
                         uVar8);
    DAT_0221e502 = DAT_0221e502 + sVar2;
    sVar2 = FUN_0205aa9c(*(undefined1 *)((int)&DAT_0208f850 + iVar5 + 0x2d),
                         uVar8);
    DAT_0221e504 = DAT_0221e504 + sVar2;
    sVar2 = FUN_0205aab8(uVar8,cVar1);
    DAT_0221e506 = DAT_0221e506 + sVar2;
    if (((uint)(byte)(&DAT_0208f8e9)[iVar7] <= uVar8 + 1) &&
       (uVar8 + 1 <= (uint)(byte)(&DAT_0208f8ea)[iVar7])) {
      switch((&DAT_0208f8e8)[iVar7]) {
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
    uVar4 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if ((&DAT_0208f954)[param_1 * 0xca] != 0) {
      iVar5 = FUN_02047dd8();
      iVar5 = iVar5 + iVar3;
      local_30 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x28),uVar8);
      local_30 = local_30 & 0xffff;
      local_34 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x2c),uVar8);
      local_34 = local_34 & 0xffff;
      local_38 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x30),uVar8);
      local_38 = local_38 & 0xffff;
      local_3c = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x34),uVar8);
      local_3c = local_3c & 0xffff;
      local_40 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x38),uVar8);
      local_40 = local_40 & 0xffff;
      uVar4 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x3c),uVar8);
      uVar4 = uVar4 & 0xffff;
    }
    if ((&DAT_0208f96c)[param_1 * 0xca] != 0) {
      iVar5 = FUN_02047dd8();
      iVar5 = iVar5 + iVar3;
      iVar3 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x28),uVar8);
      local_30 = local_30 + iVar3 & 0xffff;
      iVar3 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x2c),uVar8);
      local_34 = local_34 + iVar3 & 0xffff;
      iVar3 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x30),uVar8);
      local_38 = local_38 + iVar3 & 0xffff;
      iVar3 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x34),uVar8);
      local_3c = local_3c + iVar3 & 0xffff;
      iVar3 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x38),uVar8);
      local_40 = local_40 + iVar3 & 0xffff;
      iVar3 = FUN_0205aa9c(*(undefined1 *)(iVar5 + 0x3c),uVar8);
      uVar4 = uVar4 + iVar3 & 0xffff;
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
                   (ushort)((uVar4 & 3) != 0) + (short)(uVar4 >> 2);
  }
  if ((byte)(&DAT_0208f8c3)[iVar7] <= uVar8) {
    uVar6 = FUN_0205aa4c(&DAT_0208f865 + iVar7,uVar8 - 1 & 0xff);
    (&DAT_0208f8e0)[param_1 * 0x65] = uVar6;
  }
  iVar7 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar7));
  uVar8 = 999;
  if (*(ushort *)(iVar7 + 0x1c) < 999) {
    uVar8 = (uint)*(ushort *)(iVar7 + 0x1c);
  }
  if (uVar8 < (uint)(ushort)(&DAT_0208f8c4)[param_1 * 0xca] + (uint)DAT_0221e4fa
     ) {
    DAT_0221e4fa = (short)uVar8 - (&DAT_0208f8c4)[param_1 * 0xca];
  }
  uVar8 = 999;
  if (*(ushort *)(iVar7 + 0x1e) < 999) {
    uVar8 = (uint)*(ushort *)(iVar7 + 0x1e);
  }
  if (uVar8 < (uint)(ushort)(&DAT_0208f8c6)[param_1 * 0xca] + (uint)DAT_0221e4fc
     ) {
    DAT_0221e4fc = (short)uVar8 - (&DAT_0208f8c6)[param_1 * 0xca];
  }
  uVar8 = 999;
  if (*(ushort *)(iVar7 + 0x20) < 999) {
    uVar8 = (uint)*(ushort *)(iVar7 + 0x20);
  }
  if (uVar8 < (uint)(ushort)(&DAT_0208f8c8)[param_1 * 0xca] + (uint)DAT_0221e4fe
     ) {
    DAT_0221e4fe = (short)uVar8 - (&DAT_0208f8c8)[param_1 * 0xca];
  }
  uVar8 = 999;
  if (*(ushort *)(iVar7 + 0x22) < 999) {
    uVar8 = (uint)*(ushort *)(iVar7 + 0x22);
  }
  if (uVar8 < (uint)(ushort)(&DAT_0208f8ca)[param_1 * 0xca] + (uint)DAT_0221e500
     ) {
    DAT_0221e500 = (short)uVar8 - (&DAT_0208f8ca)[param_1 * 0xca];
  }
  uVar8 = 999;
  if (*(ushort *)(iVar7 + 0x24) < 999) {
    uVar8 = (uint)*(ushort *)(iVar7 + 0x24);
  }
  if (uVar8 < (uint)(ushort)(&DAT_0208f8cc)[param_1 * 0xca] + (uint)DAT_0221e502
     ) {
    DAT_0221e502 = (short)uVar8 - (&DAT_0208f8cc)[param_1 * 0xca];
  }
  uVar8 = 999;
  if (*(ushort *)(iVar7 + 0x26) < 999) {
    uVar8 = (uint)*(ushort *)(iVar7 + 0x26);
  }
  if (uVar8 < (uint)(ushort)(&DAT_0208f8ce)[param_1 * 0xca] + (uint)DAT_0221e504
     ) {
    DAT_0221e504 = (short)uVar8 - (&DAT_0208f8ce)[param_1 * 0xca];
  }
  return DAT_0221e4f8 != 0;
}
