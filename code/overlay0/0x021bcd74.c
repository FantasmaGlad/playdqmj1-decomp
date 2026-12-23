#pragma pseudocode raw

void FUN_021bcd74(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  
  bVar1 = false;
  iVar2 = 0;
  if (DAT_02099f31 == 0) {
    return;
  }
  puVar3 = &DAT_0208f850;
  do {
    if (puVar3 != (undefined4 *)0x0) {
      if (*(ushort *)(puVar3 + 0x20) < *(ushort *)((int)puVar3 + 0x82)) {
        bVar1 = true;
      }
      else if (*(ushort *)(puVar3 + 0x21) < *(ushort *)((int)puVar3 + 0x86)) {
        bVar1 = true;
      }
      else if (*(char *)((int)puVar3 + 0x71) != 0x00) {
        bVar1 = true;
      }
      if (bVar1) {
        return;
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x65;
    if ((int)(uint)DAT_02099f31 <= iVar2) {
      return;
    }
  } while( true );
}
