#pragma pseudocode raw

void FUN_02064070(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar2 = &DAT_02099e04;
  uVar1 = 0;
  iVar3 = 0;
  if (DAT_02099f30 != 0) {
    do {
      (&DAT_02099f32)[uVar1] = puVar2[0x12e];
      if (iVar3 != param_1) {
        uVar1 = uVar1 + 1 & 0xff;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < (int)(uint)DAT_02099f30);
  }
  DAT_02099f30 = DAT_02099f30 - 1;
  return;
}
