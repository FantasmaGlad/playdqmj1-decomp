#pragma pseudocode raw

undefined4
FUN_02066324(char *param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char local_40 [56];
  undefined4 uStack_8;
  
  uStack_8 = param_4;
  pcVar5 = local_40;
  pcVar4 = local_40;
  puVar6 = &DAT_02075fb8;
  iVar3 = 0x1c;
  do {
    uVar1 = *puVar6;
    uVar2 = puVar6[1];
    puVar6 = puVar6 + 2;
    *pcVar5 = uVar1;
    pcVar5[1] = uVar2;
    pcVar5 = pcVar5 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 0;
  do {
    if (*param_1 == *pcVar4) {
      return 1;
    }
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (iVar3 < 0x38);
  return 0;
}
