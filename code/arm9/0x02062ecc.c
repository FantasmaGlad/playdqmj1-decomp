#pragma pseudocode raw

void FUN_02062ecc(void)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  DAT_02180dfc = &DAT_0208f850 +
                 (uint)(byte)(&DAT_02099f32)[DAT_02180df6] * 0x65;
  uVar4 = (uint)(byte)(&DAT_0208f8ef)
                      [(uint)(byte)(&DAT_02099f32)[DAT_02180df6] * 0x194];
  DAT_02180df8 = -1;
  DAT_02180df4 = 0xffff;
  uVar5 = 0xfffffc19;
  if (uVar4 != 0) {
    (&DAT_02099e28)[uVar4] = (&DAT_02099e28)[uVar4] + 0x01;
  }
  uVar4 = 1;
  do {
    if ((((&DAT_02099e28)[uVar4] != 0x00) &&
        (pcVar2 = (char *)FUN_020394c4(uVar4), *pcVar2 != 0x00)) &&
       (pcVar2 = (char *)FUN_020394c4(uVar4), *pcVar2 != 0x01)) {
      DAT_02180df8 = DAT_02180df8 + 1;
      (&DAT_02180e68)[DAT_02180df8] = (char)uVar4;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 0xa0);
  uVar4 = (uint)*(byte *)((int)DAT_02180dfc + 0x9f);
  if (uVar4 != 0) {
    (&DAT_02099e28)[uVar4] = (&DAT_02099e28)[uVar4] + -1;
  }
  if (DAT_02180df8 == -1) {
    return;
  }
  FUN_0204b824(&DAT_02180e68);
  FUN_02063e30((int)DAT_02180df8,0);
  uVar4 = 0;
  if (DAT_02180df8 + 1 < 1) {
    return;
  }
  do {
    uVar1 = (&DAT_02180e68)[uVar4];
    pcVar2 = (char *)FUN_020394c4(uVar1);
    if (((*pcVar2 != 0x00) &&
        (pcVar2 = (char *)FUN_020394c4(uVar1), *pcVar2 != 0x01)) &&
       ((iVar3 = FUN_020484ec(DAT_02180dfc,uVar1), iVar3 == 1 &&
        (iVar3 = FUN_020394c4(uVar1),
        (int)uVar5 < (int)(uint)*(byte *)(iVar3 + 0x16))))) {
      iVar3 = FUN_020394c4(uVar1);
      uVar5 = (uint)*(byte *)(iVar3 + 0x16);
      DAT_02180df4 = (undefined2)uVar4;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while ((int)uVar4 < DAT_02180df8 + 1);
  return;
}
