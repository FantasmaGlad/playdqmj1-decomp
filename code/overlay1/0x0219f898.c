#pragma pseudocode raw

void FUN_0219f898(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] =
       (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] & 0xfffffffe;
  uVar2 = FUN_02035830();
  switch(uVar2 & 7) {
  case 0:
    iVar3 = FUN_02186ae8(DAT_0221e409);
    if (iVar3 != 0) {
      uVar2 = (uint)DAT_0221e408;
      (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 3;
      uVar1 = DAT_0221e409;
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
      DAT_0221e42a = 1;
      DAT_0221e424 = 1;
      DAT_0221e42c = 2;
      DAT_0221e426 = 2;
      DAT_0221e428 = 0;
      DAT_0221e42e = 0x13;
      FUN_020361e4(0,uVar1);
      return;
    }
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
  }
  FUN_02198818();
  return;
}
