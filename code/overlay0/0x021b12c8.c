#pragma pseudocode raw

int FUN_021b12c8(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char local_28 [40];
  
  pcVar4 = local_28;
  puVar5 = &DAT_021db26b;
  iVar3 = 0x10;
  do {
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    puVar5 = puVar5 + 2;
    *pcVar4 = uVar1;
    pcVar4[1] = uVar2;
    pcVar4 = pcVar4 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *pcVar4 = *puVar5;
  return (int)local_28[param_1];
}
