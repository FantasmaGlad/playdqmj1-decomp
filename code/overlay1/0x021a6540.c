#pragma pseudocode raw

void FUN_021a6540(void)

{
  int iVar1;
  uint in_r3;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = (DAT_0221e409 & 4) == DAT_0221e402;
  if (bVar5) {
    in_r3 = (uint)DAT_0221e404;
  }
  if (!bVar5) {
    in_r3 = (uint)DAT_0221e405;
  }
  iVar1 = (DAT_0221e409 & 4) + in_r3;
  if (DAT_0221e40a < 0xa4) {
    if ((0xa2 < DAT_0221e40a) || (DAT_0221e40a == 0x29)) {
      DAT_0221e40c = 1;
      uVar3 = DAT_0221e409 + 1;
      if ((int)uVar3 < iVar1) {
        puVar2 = &DAT_0221d438 + uVar3 * 0x1f8;
        do {
          if (((uVar3 & 0xff) != (uint)DAT_0221e408) && ((byte)puVar2[0x82] < 2)
             ) break;
          uVar3 = uVar3 + 1;
          puVar2 = puVar2 + 0x1f8;
        } while ((int)uVar3 < iVar1);
      }
      if ((int)uVar3 < iVar1) {
        DAT_0221e411 = (undefined1)uVar3;
      }
      else {
        DAT_0221e411 = 0xff;
      }
      return;
    }
  }
  else if (DAT_0221e40a < 0xb7) {
    if (DAT_0221e40a == 0xb6) {
LAB_021a6610:
      DAT_0221e40c = 1;
      iVar4 = DAT_0221e409 + 1;
      if (iVar4 < iVar1) {
        puVar2 = &DAT_0221d438 + iVar4 * 0x1f8;
        do {
          if ((byte)puVar2[0x82] < 2) break;
          iVar4 = iVar4 + 1;
          puVar2 = puVar2 + 0x1f8;
        } while (iVar4 < iVar1);
      }
      if (iVar4 < iVar1) {
        DAT_0221e411 = (undefined1)iVar4;
      }
      else {
        DAT_0221e411 = 0xff;
      }
      return;
    }
  }
  else if (DAT_0221e40a == 0xf4) goto LAB_021a6610;
  DAT_0221e40c = 1;
  iVar4 = DAT_0221e409 + 1;
  if (iVar4 < iVar1) {
    puVar2 = &DAT_0221d438 + iVar4 * 0x1f8;
    do {
      if (puVar2[0x82] == 0x00) break;
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 0x1f8;
    } while (iVar4 < iVar1);
  }
  if (iVar4 < iVar1) {
    DAT_0221e411 = (undefined1)iVar4;
  }
  else {
    DAT_0221e411 = 0xff;
  }
  return;
}
