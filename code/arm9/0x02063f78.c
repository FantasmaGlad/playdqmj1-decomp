#pragma pseudocode raw

undefined4 FUN_02063f78(uint param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_02099e04;
  iVar1 = 0;
  if (DAT_02099f30 != 0) {
    do {
      if (param_1 == (byte)puVar2[0x12e]) {
        return 1;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)(uint)DAT_02099f30);
  }
  return 0;
}
