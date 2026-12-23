#pragma pseudocode raw

undefined4 FUN_0218af74(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_02099e04;
  iVar3 = 0;
  if (DAT_02099f30 != 0) {
    do {
      uVar2 = (uint)(byte)(&DAT_0208f8ef)[(uint)(byte)puVar4[0x12e] * 0x194];
      if (uVar2 != 0) {
        cVar1 = (&DAT_02099e28)[uVar2];
        (&DAT_0208f8ef)[(uint)(byte)puVar4[0x12e] * 0x194] = 0;
        (&DAT_02099e28)[uVar2] = cVar1 + 0x01;
        if (99 < (byte)(cVar1 + 1U)) {
          (&DAT_02099e28)[uVar2] = 99;
        }
        FUN_0203da88();
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < (int)(uint)DAT_02099f30);
  }
  if (DAT_021fa3f8 == 0) {
    DAT_021fa3f8 = 1;
    FUN_0204e804();
    FUN_02052b94(0x13,0xb4,7);
  }
  else {
    iVar3 = FUN_0204e9d8();
    if (iVar3 != 0) {
      FUN_0204e954();
      DAT_021fa3f8 = 0;
      FUN_0218ab54();
      FUN_02054dc0(0x39);
      return 1;
    }
  }
  return 0;
}
