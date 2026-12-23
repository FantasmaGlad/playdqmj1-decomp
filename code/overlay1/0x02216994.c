#pragma pseudocode raw

void FUN_02216994(ushort param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = (int)DAT_022208f6;
  uVar3 = (uint)DAT_0221e402 + (int)DAT_02220bf5 & 0xff;
  (&DAT_02220902)[iVar4 * 4] = 0xffff;
  *(undefined4 *)(&DAT_02220904 + iVar4 * 8) = 1;
  (&DAT_02220900)[iVar4 * 4] = param_1;
  uVar2 = FUN_02035edc(param_1,uVar3);
  (&DAT_02220902)[iVar4 * 4] = uVar2;
  iVar1 = DAT_02220d18;
  if ((&DAT_02220902)[iVar4 * 4] == -1) {
    (&DAT_02220902)[iVar4 * 4] = *(undefined2 *)(&DAT_0221d4d2 + uVar3 * 0x1f8);
    if (*(short *)(iVar1 + 0x9a) == 0) {
      *(undefined4 *)(&DAT_02220904 + iVar4 * 8) = 0;
    }
  }
  else if (((&DAT_02220902)[iVar4 * 4] == -2) &&
          ((&DAT_02220902)[iVar4 * 4] =
                (short)((int)(uint)*(ushort *)(&DAT_0221d4d2 + uVar3 * 0x1f8) >>
                       1) -
                (short)((int)((uint)*(ushort *)(&DAT_0221d4d2 + uVar3 * 0x1f8) *
                             -0x80000000) >> 0x1f),
          *(short *)(iVar1 + 0x9a) == 0)) {
    *(undefined4 *)(&DAT_02220904 + iVar4 * 8) = 0;
  }
  DAT_022208f6 = DAT_022208f6 + 0x01;
  if ((param_1 & 0x100) != 0) {
    return;
  }
  if ((param_1 & 0x200) != 0) {
    return;
  }
  if ((int)(uint)*(ushort *)(DAT_02220d18 + 0x9a) <
      (int)(short)(&DAT_02220902)[(DAT_022208f6 + -1) * 4]) {
    *(undefined4 *)(&DAT_02220904 + (DAT_022208f6 + -1) * 8) = 0;
  }
  return;
}
