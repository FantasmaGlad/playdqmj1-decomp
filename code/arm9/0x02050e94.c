#pragma pseudocode raw

undefined4 FUN_02050e94(void)

{
  int iVar1;
  ushort *puVar2;
  
  if (DAT_0216e4f4 != 0x00) {
    return 0;
  }
  iVar1 = FUN_02052248(0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0204b7f4(iVar1);
  if (((*(ushort *)(iVar1 + 2) & 4) != 0) &&
     (puVar2 = (ushort *)FUN_0204b7f4(), (*puVar2 & 0xffb) == 0)) {
    FUN_020521dc();
    return 1;
  }
  iVar1 = FUN_0204b800();
  if (iVar1 == 1) {
    puVar2 = (ushort *)FUN_0204b814();
    if ((int)(*puVar2 - 0x14) < 0) {
      puVar2 = (ushort *)FUN_0204b814();
      iVar1 = -(*puVar2 - 0x14);
    }
    else {
      puVar2 = (ushort *)FUN_0204b814();
      iVar1 = *puVar2 - 0x14;
    }
    if (iVar1 < 0x18) {
      iVar1 = FUN_0204b814();
      if ((int)(*(ushort *)(iVar1 + 2) - 0xb4) < 0) {
        iVar1 = FUN_0204b814();
        iVar1 = -(*(ushort *)(iVar1 + 2) - 0xb4);
      }
      else {
        iVar1 = FUN_0204b814();
        iVar1 = *(ushort *)(iVar1 + 2) - 0xb4;
      }
      if (iVar1 < 10) {
        FUN_020521dc();
        return 1;
      }
    }
  }
  return 0;
}
