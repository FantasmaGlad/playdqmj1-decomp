#pragma pseudocode raw

undefined4 FUN_0204667c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_02046fb8();
  iVar2 = FUN_02041998();
  if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf == 1) {
    return 0;
  }
  if (((*(ushort *)(iVar2 + 2) & 0xff7) == 0) && (*(short *)(iVar1 + 0x66) != 1)
     ) {
    return 0;
  }
  return 1;
}
