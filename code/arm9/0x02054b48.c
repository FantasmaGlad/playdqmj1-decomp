#pragma pseudocode raw

void FUN_02054b48(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_0216f7fc;
  do {
    iVar1 = iVar1 + 1;
    *puVar2 = 0xff;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0xb);
  return;
}
