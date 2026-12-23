#pragma pseudocode raw

bool FUN_02217af0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  
  uVar2 = DAT_02220bf5 + param_1;
  if (DAT_0221e404 != uVar2) {
    unaff_r4 = 0xffffffff;
  }
  if (DAT_0221e404 != uVar2 && uVar2 != unaff_r4) {
    if (DAT_02220bf6 == 0x02) {
      DAT_02220bf5 = (char)uVar2;
      return (int)DAT_02220bf5 != (uint)DAT_0221e404 &&
             (int)DAT_02220bf5 != unaff_r4;
    }
    do {
      DAT_02220bf5 = DAT_02220bf5 + (char)param_1;
      uVar2 = (uint)DAT_02220bf5;
      if (uVar2 == DAT_0221e404 || uVar2 == unaff_r4) {
        return false;
      }
      iVar1 = (DAT_0221e402 + uVar2) * 0x1f8;
    } while (((((((&DAT_0221d4ba)[iVar1] != 0x00) ||
                (((byte)(&DAT_0221d616)[iVar1] & 0x1f) >> 4 != 0)) ||
               ((char)(&DAT_0221d615)[iVar1] < 0x00)) ||
              ((((byte)(&DAT_0221d617)[iVar1] & 0x1f) >> 4 != 0 ||
               (((byte)(&DAT_0221d622)[iVar1] & 0x1f) >> 4 != 0)))) ||
             ((((byte)(&DAT_0221d624)[iVar1] & 0x3f) >> 4 != 0 ||
              (((char)(&DAT_0221d623)[iVar1] < 0x00 ||
               ((char)(&DAT_0221d62a)[iVar1] < 0x00)))))) ||
            (((byte)(&DAT_0221d62b)[iVar1] & 7) >> 2 != 0));
    return true;
  }
  return false;
}
