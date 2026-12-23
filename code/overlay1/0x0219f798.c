#pragma pseudocode raw

void FUN_0219f798(void)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  
  bVar2 = (&DAT_0221d628)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] =
       (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] & 0xfffffffe;
  if ((bVar2 & 0x1f) >> 4 == 0) {
    if (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 7) >> 2 != 0) {
      (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] =
           (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] | 4;
      FUN_02198900();
      FUN_021a60b4(DAT_0221e40a);
      return;
    }
  }
  uVar4 = FUN_02035830();
  switch(uVar4 % 6) {
  case 0:
    goto LAB_0219f844;
  case 1:
LAB_0219f844:
    FUN_02198818();
    return;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
  }
  uVar4 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar4 * 4] = 0;
  uVar3 = DAT_0221e40a;
  iVar1 = uVar4 * 8;
  (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 1;
  FUN_021a60b4(uVar3);
  return;
}
