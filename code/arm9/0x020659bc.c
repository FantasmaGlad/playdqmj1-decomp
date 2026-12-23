#pragma pseudocode raw

char FUN_020659bc(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  
  iVar2 = FUN_02047040();
  cVar1 = *(char *)(param_1 + iVar2 + -1);
  if (cVar1 == 0x37) {
    return 0x01;
  }
  iVar3 = FUN_0203dce0(cVar1);
  if (iVar3 == 4) {
    cVar1 = *(char *)(param_1 + iVar2 + -1);
    bVar4 = cVar1 == 0x6d;
    bVar5 = cVar1 == 0x3c;
    bVar6 = cVar1 == 0x3e;
    bVar7 = cVar1 == 0x1d;
    bVar8 = cVar1 == 0x22;
    bVar9 = cVar1 == 0x24;
    if (((((bVar4 || bVar5) || bVar6) || bVar7) || bVar8) || bVar9) {
      cVar1 = 0x01;
    }
    if (((((bVar4 || bVar5) || bVar6) || bVar7) || bVar8) || bVar9) {
      return cVar1;
    }
  }
  return 0x00;
}
