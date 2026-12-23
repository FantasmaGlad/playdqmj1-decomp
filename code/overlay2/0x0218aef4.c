#pragma pseudocode raw

undefined4 FUN_0218aef4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  puVar5 = &DAT_02099e04;
  iVar3 = 0;
  uVar2 = (uint)DAT_02099f30;
  if (0 < (int)(uVar2 - 1)) {
    do {
      iVar4 = iVar3 + 1;
      if (iVar4 < (int)uVar2) {
        puVar6 = &DAT_02099e05 + iVar3;
        do {
          iVar1 = FUN_0218aec8(puVar5[0x12e],puVar6[0x12e]);
          if (iVar1 != 0) {
            return 1;
          }
          uVar2 = (uint)DAT_02099f30;
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar4 < (int)uVar2);
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar3 < (int)(uVar2 - 1));
  }
  return 0;
}
