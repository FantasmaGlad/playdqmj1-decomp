#pragma pseudocode raw

void FUN_021c2548(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  
  puVar6 = &DAT_0221d438 + param_1 * 0x1f8;
  iVar5 = 0;
  iVar3 = 0;
  bVar1 = true;
  puVar4 = puVar6;
  do {
    if (puVar4[0xec] == 0x00) break;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 8);
  do {
    uVar2 = FUN_02035830();
    uVar2 = FUN_021c2868(uVar2 % 0xff + 1 & 0xff);
    iVar3 = FUN_020486fc();
    if ((iVar3 == 1) || (iVar3 = FUN_020486fc(uVar2), iVar3 == 2)) {
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          if (uVar2 == (byte)puVar6[iVar3 + 0xec]) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
      }
      if (iVar5 <= iVar3) {
        bVar1 = false;
        puVar6[iVar3 + 0xec] = (char)uVar2;
      }
    }
    if (!bVar1) {
      return;
    }
  } while( true );
}
