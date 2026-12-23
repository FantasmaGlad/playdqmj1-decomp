#pragma pseudocode raw

undefined1 FUN_02186e50(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  param_1 = param_1 * 0x1f8;
  puVar4 = &DAT_0221d438 + param_1;
  if (((&DAT_0221d615)[param_1] & 1) != 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    if (puVar4[0xdd] != 0x00) {
      switch(puVar4[0xdf]) {
      case 0:
        return 0;
      case 1:
        uVar2 = FUN_02035830();
        if ((uVar2 & 7) < 4) {
          return (&DAT_0221d515)[iVar3 + param_1];
        }
        break;
      case 2:
        uVar2 = FUN_02035830();
        if ((uVar2 & 0xf) < 4) {
          return (&DAT_0221d515)[iVar3 + param_1];
        }
        break;
      case 3:
        uVar2 = FUN_02035830();
        if ((uVar2 & 0x1f) < 4) {
          return (&DAT_0221d515)[iVar3 + param_1];
        }
        break;
      case 4:
        uVar2 = FUN_02035830();
        if ((uVar2 & 0x3f) < 4) {
          return (&DAT_0221d515)[iVar3 + param_1];
        }
        break;
      case 5:
        uVar2 = FUN_02035830();
        if ((uVar2 & 0x7f) < 4) {
          return (&DAT_0221d515)[iVar3 + param_1];
        }
        break;
      case 6:
        bVar1 = FUN_02035830();
        if (bVar1 < 4) {
          return (&DAT_0221d515)[iVar3 + param_1];
        }
        break;
      case 7:
      }
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 2);
  return 0;
}
