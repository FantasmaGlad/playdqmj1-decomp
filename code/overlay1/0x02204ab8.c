#pragma pseudocode raw

void FUN_02204ab8(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = iVar4;
  do {
    for (; iVar4 < 0x21; iVar4 = iVar4 + 1) {
      if (((short)(&DAT_0221e48e)[iVar5] < (short)(&DAT_0221e48e)[iVar4]) ||
         (((&DAT_0221e48e)[iVar5] == (&DAT_0221e48e)[iVar4] &&
          (uVar3 = FUN_02035830(), (uVar3 & 1) != 0)))) {
        uVar1 = (&DAT_0221e46c)[iVar5];
        uVar2 = (&DAT_0221e48e)[iVar5];
        (&DAT_0221e46c)[iVar5] = (&DAT_0221e46c)[iVar4];
        (&DAT_0221e48e)[iVar5] = (&DAT_0221e48e)[iVar4];
        (&DAT_0221e46c)[iVar4] = uVar1;
        (&DAT_0221e48e)[iVar4] = uVar2;
      }
    }
    iVar4 = iVar5 + 1;
    iVar5 = iVar4;
  } while (iVar4 < 0x21);
  return;
}
