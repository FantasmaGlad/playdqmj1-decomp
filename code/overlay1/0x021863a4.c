#pragma pseudocode raw

bool FUN_021863a4(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint local_20 [4];
  undefined4 local_10;
  
  local_20[0] = DAT_0221868c;
  local_20[1] = DAT_02218690;
  local_20[2] = DAT_02218694;
  local_20[3] = DAT_02218698;
  local_10 = DAT_0221869c;
  if ((DAT_0221e406 == 0) && (DAT_0221e43b == 0x01)) {
    return true;
  }
  if (3 < DAT_0221e406) {
    return true;
  }
  iVar1 = FUN_02054a98(DAT_0221e406);
  if (iVar1 != 0) {
    return true;
  }
  uVar2 = (uint)DAT_0221e403;
  iVar1 = 0;
  uVar3 = uVar2 + DAT_0221e405;
  if (uVar2 < uVar3) {
    puVar4 = &DAT_0221d438 + uVar2 * 0x1f8;
    do {
      if ((((puVar4[0x82] == 0x00) && (-1 < (char)puVar4[0x1dd])) &&
          (((byte)puVar4[0x1de] & 0x1f) >> 4 == 0)) &&
         ((-1 < (char)puVar4[0x1eb] && (((byte)puVar4[0x1ec] & 0x3f) >> 4 == 0))
         )) {
        iVar1 = iVar1 + 1;
      }
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar2 < (int)uVar3);
  }
  if (iVar1 < 1) {
    return true;
  }
  uVar5 = (uint)DAT_0221e402;
  uVar2 = (uint)DAT_0221e404;
  uVar3 = uVar5 + uVar2;
  if (uVar5 < uVar3) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      uVar2 = (uint)(byte)puVar4[0x82];
      if ((uVar2 == 0) && (uVar2 = 0, ((byte)puVar4[0xc0] & 0x1f) >> 4 != 0)) {
        return true;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)uVar3);
  }
  uVar2 = FUN_02035830(uVar2);
  return (uVar2 & 7) < local_20[DAT_0221e406];
}
