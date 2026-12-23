#pragma pseudocode raw

int FUN_021bd0f4(undefined1 param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4,undefined4 param_5,char param_6,
                undefined1 param_7,undefined2 param_8)

{
  int iVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  
  puVar3 = &DAT_02208d14;
  iVar4 = 0;
  do {
    iVar1 = iVar4;
    if (puVar3[0x100] == 0x00) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x108;
    iVar1 = -1;
  } while (iVar4 < 0x10);
  if (-1 < iVar1) {
    iVar4 = iVar1 * 0x108;
    (&DAT_02208d84)[iVar1 * 0x42] = param_2;
    (&DAT_02208d88)[iVar1 * 0x42] = param_3;
    (&DAT_02208d8c)[iVar1 * 0x42] = param_4;
    uVar2 = 0;
    (&DAT_02208d9c)[iVar1 * 0x42] = 0;
    (&DAT_02208da0)[iVar1 * 0x42] = param_5;
    (&DAT_02208da4)[iVar1 * 0x42] = 0;
    (&DAT_02208d90)[iVar1 * 0x42] = 0x1000;
    (&DAT_02208d94)[iVar1 * 0x42] = 0x1000;
    (&DAT_02208d98)[iVar1 * 0x42] = 0x1000;
    (&DAT_02208e15)[iVar4] = param_1;
    if (param_6 != 0x00) {
      uVar2 = 2;
    }
    (&DAT_02208e16)[iVar4] = uVar2;
    *(undefined2 *)(iVar4 + 0x2208e18) = param_8;
    *(undefined1 *)(iVar4 + 0x2208e17) = param_7;
    (&DAT_02208e14)[iVar4] = 1;
  }
  return iVar1;
}
