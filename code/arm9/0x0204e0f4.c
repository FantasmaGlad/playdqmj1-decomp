#pragma pseudocode raw

undefined4 FUN_0204e0f4(void)

{
  int iVar1;
  
  iVar1 = FUN_0204db40();
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_0204b814(0);
  if ((0xac < *(ushort *)(iVar1 + 2)) ||
     (iVar1 = FUN_0204b814(), *(ushort *)(iVar1 + 2) < 0x20)) {
    return 1;
  }
  iVar1 = FUN_0204dd94();
  if ((iVar1 == 0) && (iVar1 = FUN_0204e000(), iVar1 == 0)) {
    return 0;
  }
  return 1;
}
