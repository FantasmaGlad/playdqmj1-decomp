#pragma pseudocode raw

undefined4 FUN_02206874(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0x48;
  do {
    iVar1 = FUN_02204e28(DAT_0221e46a,uVar2 & 0xff);
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x50);
  return 1;
}
