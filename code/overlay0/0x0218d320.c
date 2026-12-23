#pragma pseudocode raw

void FUN_0218d320(void)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  
  iVar3 = 0;
  if (DAT_021e2ce9 == 0) {
    return;
  }
  pbVar5 = &DAT_021e2f50;
  do {
    bVar1 = true;
    uVar4 = 0;
    if (DAT_021e2d6a != 0) {
      do {
        puVar2 = (ushort *)FUN_0218d1d8(uVar4 & 0xff);
        uVar4 = uVar4 + 1;
        if (*puVar2 == (ushort)*pbVar5) {
          bVar1 = false;
        }
      } while ((int)uVar4 < (int)(uint)DAT_021e2d6a);
    }
    if (bVar1) {
      puVar2 = (ushort *)FUN_0218d1d8();
      *puVar2 = (ushort)*pbVar5;
      *(undefined1 *)(puVar2 + 1) = 0;
      *(undefined1 *)((int)puVar2 + 3) = 3;
      DAT_021e2d6a = DAT_021e2d6a + 1;
    }
    iVar3 = iVar3 + 1;
    pbVar5 = pbVar5 + 1;
  } while (iVar3 < (int)(uint)DAT_021e2ce9);
  return;
}
