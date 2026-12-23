#pragma pseudocode raw

undefined4 FUN_02218580(undefined4 param_1)

{
  int iVar1;
  ushort *puVar2;
  
  FUN_0204a8c0(&DAT_02220d00,0);
  FUN_0204a8e8(&DAT_02220d00,1);
  FUN_0204a984(&DAT_02220d00,param_1,0xd0,0x14);
  if (DAT_022208fc != 0x02) {
    return 0;
  }
  iVar1 = FUN_02215c50(2);
  if ((*(ushort *)(iVar1 + 2) & 0x800) != 0) {
    FUN_02042550(0x39);
    return 1;
  }
  iVar1 = FUN_02215c60();
  if (iVar1 == 1) {
    puVar2 = (ushort *)FUN_02215c74();
    iVar1 = *puVar2 - 0xe8;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 < 0x14) {
      iVar1 = puVar2[1] - 0x18;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 0xc) {
        FUN_02042550(0x39);
        return 1;
      }
    }
  }
  return 0;
}
