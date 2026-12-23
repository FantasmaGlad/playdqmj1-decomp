#pragma pseudocode raw

void FUN_02197de4(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  bool bVar5;
  
  uVar2 = DAT_0221e409 & 4;
  bVar5 = uVar2 == DAT_0221e402;
  if (bVar5) {
    uVar2 = (uint)DAT_0221e404;
  }
  if (!bVar5) {
    uVar2 = (uint)DAT_0221e405;
  }
  uVar3 = DAT_0221e409 & 4;
  uVar2 = uVar3 + uVar2;
  if (uVar2 <= uVar3) {
    return;
  }
  puVar4 = &DAT_0221d438 + uVar3 * 0x1f8;
  do {
    if ((puVar4[0x82] != 0x01) &&
       (iVar1 = FUN_021a8dbc(uVar3 & 0xff), iVar1 != 0)) {
      FUN_021a9140(uVar3 & 0xff);
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 0x1f8;
  } while ((int)uVar3 < (int)uVar2);
  return;
}
