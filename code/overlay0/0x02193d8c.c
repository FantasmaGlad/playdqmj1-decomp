#pragma pseudocode raw

void FUN_02193d8c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_0204b87c();
  uVar3 = 0;
  do {
    uVar2 = FUN_02039668(*(undefined1 *)(iVar1 + uVar3));
    if (DAT_02099e10 < uVar2) {
      FUN_0204e730(uVar3,1);
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (*(char *)(iVar1 + uVar3) != 0x00);
  return;
}
