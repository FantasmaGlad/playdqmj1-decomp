#pragma pseudocode raw

undefined4 FUN_021e1bf8(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined1 *puVar5;
  
  uVar3 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if (puVar5[0x82] == 0x00) {
          if (((uint)*(ushort *)(puVar5 + 0x96) !=
               (uint)*(ushort *)(puVar5 + 0x98)) &&
             ((uint)*(ushort *)(puVar5 + 0x96) <=
              ((uint)*(ushort *)(puVar5 + 0x98) * 0x46) / 100)) {
            return 1;
          }
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 2:
    goto LAB_021e1d10;
  case 3:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if (puVar5[0x82] == 0x00) {
          if (((uint)*(ushort *)(puVar5 + 0x96) !=
               (uint)*(ushort *)(puVar5 + 0x98)) &&
             ((uint)*(ushort *)(puVar5 + 0x96) <=
              ((uint)*(ushort *)(puVar5 + 0x98) * 0x32) / 100)) {
            return 1;
          }
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 4:
    goto LAB_021e1d10;
  case 5:
LAB_021e1d10:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if (puVar5[0x82] == 0x00) {
          if (((uint)*(ushort *)(puVar5 + 0x96) !=
               (uint)*(ushort *)(puVar5 + 0x98)) &&
             ((uint)*(ushort *)(puVar5 + 0x96) <=
              ((uint)*(ushort *)(puVar5 + 0x98) * 0x3c) / 100)) {
            return 1;
          }
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 6:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if (puVar5[0x82] == 0x00) {
          if (((uint)*(ushort *)(puVar5 + 0x9a) !=
               (uint)*(ushort *)(puVar5 + 0x9c)) &&
             ((uint)*(ushort *)(puVar5 + 0x9a) <=
              ((uint)*(ushort *)(puVar5 + 0x9c) * 0x46) / 100)) {
            return 1;
          }
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 7:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if (puVar5[0x82] == 0x00) {
          if (((uint)*(ushort *)(puVar5 + 0x9a) !=
               (uint)*(ushort *)(puVar5 + 0x9c)) &&
             ((uint)*(ushort *)(puVar5 + 0x9a) <=
              ((uint)*(ushort *)(puVar5 + 0x9c) * 0x3c) / 100)) {
            return 1;
          }
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 8:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if (puVar5[0x82] == 0x00) {
          if (((uint)*(ushort *)(puVar5 + 0x9a) !=
               (uint)*(ushort *)(puVar5 + 0x9c)) &&
             ((uint)*(ushort *)(puVar5 + 0x9a) <=
              ((uint)*(ushort *)(puVar5 + 0x9c) * 0x32) / 100)) {
            return 1;
          }
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 9:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if (puVar5[0x82] != 0x00) {
          return 1;
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 10:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if ((puVar5[0x82] == 0x00) &&
           ((((byte)puVar5[0x1dd] & 0x3f) >> 5 != 0 ||
            (((byte)puVar5[0x1dd] & 0x7f) >> 6 != 0)))) {
          return 1;
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 0xb:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if ((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1de] & 0x1f) >> 4 != 0))
        {
          return 1;
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 0xc:
    uVar2 = (uint)DAT_0221e403;
    if (uVar2 < uVar3) {
      puVar5 = &DAT_0221d438 + uVar2 * 0x1f8;
      do {
        if (puVar5[0x82] == 0x00) {
          bVar1 = puVar5[0x1dd];
          if (((((bVar1 & 0x3f) >> 5 != 0) || ((bVar1 & 0x7f) >> 6 != 0)) ||
              (((byte)puVar5[0x1de] & 0x1f) >> 4 != 0)) ||
             (((char)bVar1 < 0x00 || (((byte)puVar5[0x1df] & 0x1f) >> 4 != 0))))
          {
            return 1;
          }
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar2 < (int)uVar3);
    }
    break;
  case 0xd:
    uVar3 = (uint)DAT_0221e402;
    bVar4 = false;
    if (uVar3 < (uint)DAT_0221e402 + (uint)DAT_0221e404) {
      puVar5 = &DAT_0221d438 + uVar3 * 0x1f8;
      do {
        if ((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1e1] & 0x1f) >> 4 == 0))
        {
          bVar4 = true;
        }
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar3 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
    }
    if ((bVar4) && (uVar3 = FUN_02035830(), uVar3 % 100 < 0x1e)) {
      return 1;
    }
    break;
  case 0xe:
    uVar3 = FUN_02035830();
    if (uVar3 % 100 < 0x1e) {
      return 1;
    }
    break;
  case 0xf:
    goto LAB_021e2144;
  case 0x10:
LAB_021e2144:
    uVar3 = FUN_02035830();
    if (uVar3 % 100 < 0x1e) {
      return 1;
    }
    break;
  case 0x11:
    goto LAB_021e2170;
  case 0x12:
LAB_021e2170:
    uVar3 = FUN_02035830();
    if (uVar3 % 100 < 0x1e) {
      return 1;
    }
    break;
  case 0x13:
    return 0;
  case 0x14:
    return 0;
  case 0x15:
    return 0;
  case 0x16:
    return 0;
  case 0x17:
    return 0;
  case 0x18:
    return 0;
  case 0x19:
    return 0;
  case 0x1a:
    return 0;
  case 0x1b:
    return 0;
  case 0x1c:
    return 0;
  case 0x1d:
  default:
    return 0;
  }
  return 0;
}
