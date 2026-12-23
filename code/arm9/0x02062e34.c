#pragma pseudocode raw

void FUN_02062e34(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x9f);
  if ((uVar2 != 0) &&
     (cVar1 = (&DAT_02099e28)[uVar2], (&DAT_02099e28)[uVar2] = cVar1 + 0x01,
     99 < (byte)(cVar1 + 1U))) {
    (&DAT_02099e28)[uVar2] = 99;
  }
  *(undefined1 *)(param_1 + 0x9f) = 0;
  FUN_0203da88();
  return;
}
