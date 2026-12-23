#pragma pseudocode raw

int FUN_0218825c(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0218d1c8();
  iVar2 = (int)cVar1;
  if (DAT_021e1380 != -1) {
    iVar2 = (iVar2 + -1) * 0x1000000 >> 0x18;
  }
  if (DAT_021e1381 != -1) {
    iVar2 = (iVar2 + -1) * 0x1000000 >> 0x18;
  }
  if (DAT_021e1382 != -1) {
    iVar2 = (iVar2 + -1) * 0x1000000 >> 0x18;
  }
  return iVar2;
}
