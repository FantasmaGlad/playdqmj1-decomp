#pragma pseudocode raw

void FUN_0205cccc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0217dbc0;
  iVar1 = 0x12;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2 = puVar2 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  for (iVar1 = 0; iVar1 < 3; iVar1 = iVar1 + 1) {
    (&DAT_0217dba0)[iVar1] = 0;
    (&DAT_0217db98)[iVar1] = 0x96;
  }
  FUN_0205dc18(FUN_0205d508,&DAT_02075d44,param_1);
  FUN_0205cbec(4);
  return;
}
