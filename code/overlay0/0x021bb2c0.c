#pragma pseudocode raw

void FUN_021bb2c0(void)

{
  int iVar1;
  bool bVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_021b90c0();
  bVar2 = (int)uVar3 == 8;
  if (bVar2) {
    uVar3 = (ulonglong)CONCAT14(DAT_02208cf9,&DAT_02208ac0);
  }
  if ((((bVar2 && (int)(uVar3 >> 0x20) == 0) &&
       ((*(byte *)((int)uVar3 + 0x105) & 7) == 0)) &&
      (iVar1 = *(int *)((int)uVar3 + 0x1b8), iVar1 != 0)) &&
     ((*(uint *)(iVar1 + 0x40) & 0xf) != 0)) {
    FUN_021acb9c();
    FUN_02054dc0();
  }
  if (*DAT_02208b20 == 0) {
    DAT_0209a058 = DAT_0209a058 + 1;
    return;
  }
  return;
}
