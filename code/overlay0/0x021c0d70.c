#pragma pseudocode raw

bool FUN_021c0d70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x470;
  iVar2 = 0;
  do {
    if (*(char *)(iVar3 + 6) != 0x00) {
      *(char *)(param_1 + 3) = (char)iVar2;
      while( true ) {
        iVar1 = FUN_021cad7c(param_1);
        if (iVar1 == 0) {
          FUN_021c9824(param_1);
        }
        if (*(char *)(iVar3 + 7) != 0x00) break;
        FUN_021c0d6c(iVar3);
      }
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x10c;
  } while (iVar2 < 4);
  return *(char *)(param_1 + 1) == 0x02;
}
