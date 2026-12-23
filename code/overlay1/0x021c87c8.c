#pragma pseudocode raw

void FUN_021c87c8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0221d18c;
  iVar1 = 0;
  do {
    (&DAT_0221d18c)[iVar1] = 0xffffffff;
    (&DAT_0221d1ac)[iVar1] = 0xffffffff;
    (&DAT_0221d1cc)[iVar1] = 0xffffffff;
    (&DAT_0221d1ec)[iVar1] = 0xffffffff;
    *(undefined1 *)(puVar2 + 0x20) = 0;
    *(undefined1 *)(puVar2 + 0x22) = 0;
    *(undefined1 *)(puVar2 + 0x24) = 0;
    iVar1 = iVar1 + 1;
    *(undefined1 *)(puVar2 + 0x26) = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  } while (iVar1 < 8);
  return;
}
