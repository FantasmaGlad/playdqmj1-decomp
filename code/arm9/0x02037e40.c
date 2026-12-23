#pragma pseudocode raw

bool FUN_02037e40(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = FUN_02037b74();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 4) == 0x00)) {
    iVar2 = FUN_02038ec4(iVar1 + 0xc);
    bVar3 = iVar2 != 0;
    if (bVar3) {
      *(undefined1 *)(iVar1 + 4) = 1;
    }
  }
  return bVar3;
}
