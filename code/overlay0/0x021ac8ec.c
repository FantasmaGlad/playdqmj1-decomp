#pragma pseudocode raw

int FUN_021ac8ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  puVar3 = &s_021deb10;
  iVar2 = 0;
  do {
    iVar1 = FUN_0201e850(puVar3,param_1);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x2c;
  } while (iVar2 < 0x58);
  return -1;
}
