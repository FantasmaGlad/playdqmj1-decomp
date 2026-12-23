#pragma pseudocode raw

uint FUN_02064740(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  do {
    if ((-1 < (int)(&DAT_0218189c)[uVar2]) &&
       (iVar1 = FUN_02064e28(), iVar1 != 0)) {
      uVar3 = uVar3 | 1 << (uVar2 & 0xff);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 4);
  FUN_020645c8();
  return uVar3;
}
