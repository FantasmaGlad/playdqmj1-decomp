#pragma pseudocode raw

void FUN_02047368(void)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = &DAT_02166c9c;
  uVar2 = 0;
  do {
    if ((*pcVar1 != 0x00) && (FUN_02047578(pcVar1), pcVar1[0x10] != 0x00)) {
      FUN_0204762c(uVar2 & 0xffff);
    }
    uVar2 = uVar2 + 1;
    pcVar1 = pcVar1 + 0x28;
  } while ((int)uVar2 < 0x20);
  FUN_02009550(DAT_02166c90,DAT_02166c94,0x800);
  return;
}
