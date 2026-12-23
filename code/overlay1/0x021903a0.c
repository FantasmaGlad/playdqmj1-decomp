#pragma pseudocode raw

void FUN_021903a0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_02035830();
  switch(uVar1 & 7) {
  case 0:
    iVar2 = FUN_02186ae8(DAT_0221e409);
    if (iVar2 != 0) {
      uVar3 = (uint)DAT_0221e409;
      DAT_0221e42a = 1;
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 3;
      uVar1 = (uint)DAT_0221e402;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
      DAT_0221e424 = 1;
      DAT_0221e42c = 2;
      DAT_0221e426 = 2;
      if ((uVar3 & 4) == uVar1) {
        DAT_0221e428 = 0;
        DAT_0221e42e = 0x13;
        FUN_020361e4();
        return;
      }
      DAT_0221e428 = 0x15;
      DAT_0221e42e = 0x13;
      FUN_020361e4();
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
  FUN_021890e4();
  return;
}
