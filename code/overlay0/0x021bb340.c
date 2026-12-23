#pragma pseudocode raw

void FUN_021bb340(void)

{
  bool bVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_021b90c0();
  bVar1 = (int)uVar2 == 8;
  if (bVar1) {
    uVar2 = (ulonglong)CONCAT14(DAT_02208cf9,&DAT_02208ac0);
  }
  if (bVar1 && (int)(uVar2 >> 0x20) == 1) {
    if ((*(byte *)((int)uVar2 + 0x105) & 7) == 0) {
      FUN_02054dc0(99);
      return;
    }
    return;
  }
  return;
}
