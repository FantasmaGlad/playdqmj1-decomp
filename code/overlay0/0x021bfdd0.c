#pragma pseudocode raw

int FUN_021bfdd0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar3 = 0;
  iVar2 = 0;
  iVar5 = 0;
  do {
    iVar4 = DAT_0220a754 + iVar5;
    bVar6 = *(char *)(iVar4 + 0x234) != 0x00;
    cVar1 = 0x00;
    if (bVar6) {
      cVar1 = *(char *)(iVar4 + 0x235);
    }
    if (bVar6 && cVar1 != 0x00) {
      if (*(char *)(iVar4 + 0x183) != 0x00) {
        FUN_0203ff0c(0,iVar4 + 0x200,0xffffffff);
      }
      if (*(char *)(iVar4 + 0x182) != 0x00) {
        FUN_0203fec0(0,iVar4,0xffffffff);
        iVar3 = iVar3 + 1;
      }
    }
    iVar2 = iVar2 + 1;
    iVar5 = iVar5 + 0x238;
  } while (iVar2 < 8);
  return iVar3;
}
