#pragma pseudocode raw

void FUN_021902b4(void)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  if (((byte)(&DAT_0221d628)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 == 0) {
    if (((byte)(&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 7) >> 2 != 0) {
      (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] =
           (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] | 4;
      FUN_02189218();
      FUN_021a60b4(DAT_0221e40a);
      return;
    }
  }
  uVar3 = FUN_02035830();
  switch(uVar3 % 6) {
  case 0:
    goto LAB_0219034c;
  case 1:
LAB_0219034c:
    FUN_021890e4();
    return;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
  }
  uVar3 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar3 * 4] = 0;
  uVar2 = DAT_0221e40a;
  iVar1 = uVar3 * 8;
  (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 1;
  FUN_021a60b4(uVar2);
  return;
}
