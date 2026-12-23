#pragma pseudocode raw

void FUN_021c6914(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_0221bcd8;
  do {
    if (*(int *)(puVar2 + 0x14) != 0) {
      FUN_021c7970(puVar2 + 0x1c);
      *(undefined4 *)(puVar2 + 0x14) = 0;
      FUN_020095b0(0,puVar2 + 0x1c,0x1c0);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x26c;
  } while (iVar1 < 8);
  return;
}
