#pragma pseudocode raw

undefined4 FUN_0204dd94(void)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar1 = FUN_0204b108();
  if ((DAT_0216e3d8 != 0x01) && (iVar2 = FUN_0204b800(), iVar2 == 1)) {
    puVar3 = (ushort *)FUN_0204b814();
    iVar1 = FUN_02052120((int)*(char *)(iVar1 + 9));
    if (iVar1 * -8 + 0x80 < (int)(uint)*puVar3) {
      iVar1 = FUN_0204b814();
      if ((*(ushort *)(iVar1 + 2) < 0xac) &&
         (iVar1 = FUN_0204b814(), 0x20 < *(ushort *)(iVar1 + 2))) {
        DAT_0216e4f8 = 1;
        return 1;
      }
    }
  }
  return 0;
}
