#pragma pseudocode raw

void FUN_02050c5c(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_02099e04;
  uVar2 = 0;
  if (DAT_02099f30 == 0) {
    return;
  }
  do {
    if ((&DAT_0208f8d0)[(uint)(byte)puVar3[0x12e] * 0xca] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(&DAT_0208f85c + (uint)(byte)puVar3[0x12e] * 0x65);
    }
    FUN_0205c2e0(uVar2 & 0xff,uVar1);
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)uVar2 < (int)(uint)DAT_02099f30);
  return;
}
