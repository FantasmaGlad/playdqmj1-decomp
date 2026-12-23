#pragma pseudocode raw

void FUN_021a2b38(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0221e408;
  uVar2 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  cVar1 = (&DAT_0221d4ba)[uVar2 * 0x1f8];
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  if (cVar1 != 0x01) {
    iVar3 = (uint)DAT_0221e409 * 0x1f8 + _LAB_021a2cc0;
    if (((((*(byte *)(iVar3 + 0x1de) & 0x1f) >> 4 == 0) &&
         (-1 < *(char *)(iVar3 + 0x1dd))) &&
        ((*(byte *)(iVar3 + 0x1df) & 0x1f) >> 4 == 0)) &&
       (-1 < *(char *)(iVar3 + 0x1eb))) {
      iVar3 = FUN_02187030();
      uVar2 = (uint)DAT_0221e408;
      if (iVar3 == 0) {
        (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1
        ;
      }
      goto LAB_021a2c3c;
    }
  }
  uVar2 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
LAB_021a2c3c:
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((*(byte *)((uint)DAT_0221e409 * 0x1f8 + _LAB_021a2cc0 + 0x1ec) & 0x3f) >>
      4 == 2) {
    DAT_0221e428 = 0xac;
    DAT_0221e42e = 0xaf;
    FUN_020361e4(0);
    FUN_02036304(DAT_0221e409);
    return;
  }
  DAT_0221e428 = 0xab;
  DAT_0221e42e = 0x13;
  FUN_020361e4(0);
  return;
}
