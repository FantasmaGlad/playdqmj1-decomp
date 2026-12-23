#pragma pseudocode raw

void FUN_021935d4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_021a8704(DAT_0221e409);
  uVar2 = (uint)DAT_0221e409;
  uVar5 = uVar2;
  if (iVar1 != 0) {
    uVar5 = (uint)(byte)(&DAT_0221e446)[((int)uVar2 >> 2) * 2];
  }
  iVar1 = uVar5 * 0x1f8;
  if ((((&DAT_0221d4ba)[iVar1] == 0x01) ||
      (((byte)(&DAT_0221d616)[iVar1] & 0x1f) >> 4 != 0)) ||
     ((char)(&DAT_0221d615)[iVar1] < 0x00)) {
    uVar4 = (uint)DAT_0221e409;
    (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
    (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  }
  else {
    iVar3 = FUN_02186d38(uVar5);
    uVar2 = (uint)DAT_0221e409;
    if (iVar3 == 0) {
      (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
    }
    else {
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
    }
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d617)[iVar1] & 0x1f) >> 4 == 0) {
    DAT_0221e428 = 0x57;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,uVar5);
    FUN_0203637c(uVar5);
  }
  else {
    DAT_0221e428 = 0x58;
    DAT_0221e42e = 0x56;
    FUN_020361e4(0,uVar5);
    FUN_0203637c(uVar5);
  }
  FUN_021a6540();
  return;
}
