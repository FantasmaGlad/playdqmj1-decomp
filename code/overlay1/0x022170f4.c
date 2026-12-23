#pragma pseudocode raw

undefined4 FUN_022170f4(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
  sVar1 = (&DAT_02220900)[param_1 * 4];
  uVar6 = (uint)sVar1;
  uVar2 = (undefined1)sVar1;
  if ((uVar6 & 0x200) == 0) {
    switch(uVar6) {
    case 0x100:
      *(undefined4 *)(DAT_02220d18 + 0xb4) = 0;
      *(undefined1 *)(DAT_02220d18 + 0x19f) = 0xff;
      *(undefined1 *)(DAT_02220d18 + 0x1a0) = 0xff;
      break;
    case 0x101:
      *(undefined4 *)(DAT_02220d18 + 0xb4) = 1;
      *(undefined1 *)(DAT_02220d18 + 0x19f) = 0xff;
      *(undefined1 *)(DAT_02220d18 + 0x1a0) = 0xff;
      break;
    case 0x102:
      *(undefined4 *)(DAT_02220d18 + 0xb4) = 2;
      *(undefined1 *)(DAT_02220d18 + 0x19f) = 0xff;
      *(undefined1 *)(DAT_02220d18 + 0x1a0) = 0xff;
      break;
    case 0x103:
      *(undefined4 *)(DAT_02220d18 + 0xb4) = 3;
      *(undefined1 *)(DAT_02220d18 + 0x19f) = 0xff;
      *(undefined1 *)(DAT_02220d18 + 0x1a0) = 0xff;
      break;
    default:
      if (DAT_0221e43a != 0x00) {
        return 0;
      }
      if ((((DAT_0221e400 == 0x40 || DAT_0221e400 == 0x41) ||
           DAT_0221e400 == 0x02) || DAT_0221e400 == -0x80) &&
         (DAT_0208dee5 == 0x01)) {
        if ((int)uVar6 < 0xa4) {
          if (0xa2 < (int)uVar6) {
            return 0;
          }
          if ((((int)uVar6 < 0x2a) && (0x26 < (int)uVar6)) &&
             ((uVar6 == 0x27 || uVar6 == 0x28) || uVar6 == 0x29)) {
            return 0;
          }
        }
        else if ((int)uVar6 < 0xb7) {
          if (uVar6 == 0xb6) {
            return 0;
          }
        }
        else if (uVar6 == 0xf4) {
          return 0;
        }
      }
      uVar5 = (uint)DAT_0221e402 + (int)DAT_02220bf5 & 0xff;
      iVar3 = FUN_02035edc(sVar1,uVar5);
      if (iVar3 < 0) {
        if (*(short *)(&DAT_0221d4d2 + uVar5 * 0x1f8) == 0) {
          return 0;
        }
      }
      else if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + uVar5 * 0x1f8) < iVar3) {
        return 0;
      }
      if (*(int *)(DAT_02220d18 + 0xb4) != 4) {
        *(int *)(DAT_02220d18 + 0xb8) = *(int *)(DAT_02220d18 + 0xb4);
      }
      *(undefined4 *)(DAT_02220d18 + 0xb4) = 4;
      *(undefined1 *)(DAT_02220d18 + 0x19f) = uVar2;
      *(byte *)(DAT_02220d18 + 0x1a0) = DAT_02220bf2;
      switch(DAT_02220bf2) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
        goto switchD_022174a4_default;
      case 4:
        goto LAB_022174dc;
      case 5:
        goto LAB_022174dc;
      case 6:
LAB_022174dc:
        *(byte *)(DAT_02220d18 + 0x1a0) = DAT_0221e403 + (DAT_02220bf2 & 3);
      default:
        goto switchD_022174a4_default;
      }
      *(byte *)(DAT_02220d18 + 0x1a0) = DAT_0221e402 + DAT_02220bf2;
switchD_022174a4_default:
      FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
      if (uVar6 == 0x29) {
        *(byte *)(DAT_02220d18 + 0x1a0) = DAT_0221e402;
        return 1;
      }
      if (DAT_02220bf2 == 3) {
        iVar3 = (int)(char)DAT_0221e402;
        if (iVar3 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404)) {
          puVar4 = &DAT_0221d438 + iVar3 * 0x1f8;
          do {
            if (puVar4[0x82] == 0x00) {
              *(char *)(DAT_02220d18 + 0x1a0) = (char)iVar3;
              return 1;
            }
            iVar3 = (iVar3 + 1) * 0x1000000 >> 0x18;
            puVar4 = puVar4 + 0x1f8;
          } while (iVar3 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
        }
        FUN_02008db0();
      }
      if (DAT_02220bf2 == 7) {
        iVar3 = (int)(char)DAT_0221e403;
        if (iVar3 < (int)((uint)DAT_0221e403 + (uint)DAT_0221e405)) {
          puVar4 = &DAT_0221d438 + iVar3 * 0x1f8;
          do {
            if (puVar4[0x82] == 0x00) {
              *(char *)(DAT_02220d18 + 0x1a0) = (char)iVar3;
              return 1;
            }
            iVar3 = (iVar3 + 1) * 0x1000000 >> 0x18;
            puVar4 = puVar4 + 0x1f8;
          } while (iVar3 < (int)((uint)DAT_0221e403 + (uint)DAT_0221e405));
        }
        FUN_02008db0();
      }
    }
    return 1;
  }
  DAT_0221e43d = uVar2;
  DAT_0221e43f = (undefined1)param_1;
  DAT_0221e43e = DAT_02220bf2;
  switch(DAT_02220bf2) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    goto switchD_02217148_default;
  case 4:
    goto LAB_0221717c;
  case 5:
    goto LAB_0221717c;
  case 6:
LAB_0221717c:
    DAT_0221e43e = DAT_0221e403 + (DAT_02220bf2 & 3);
  default:
    goto switchD_02217148_default;
  }
  DAT_0221e43e = DAT_0221e402 + DAT_02220bf2;
switchD_02217148_default:
  if (((uVar6 & 0xff) != 9) &&
     ((&DAT_0221d4ba)[(uint)DAT_0221e43e * 0x1f8] != 0x00)) {
    DAT_02220bed = 0xff;
    DAT_0221e43d = 0xff;
    DAT_0221e43e = 0xff;
    DAT_0221e43f = 0xff;
    return 1;
  }
  DAT_02220bed = DAT_02220bf2;
  if (DAT_02220bf2 == 3) {
    iVar3 = (int)(char)DAT_0221e402;
    if (iVar3 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404)) {
      puVar4 = &DAT_0221d438 + iVar3 * 0x1f8;
      do {
        if (puVar4[0x82] == 0x00) {
          DAT_0221e43e = (char)iVar3;
          return 1;
        }
        iVar3 = (iVar3 + 1) * 0x1000000 >> 0x18;
        puVar4 = puVar4 + 0x1f8;
      } while (iVar3 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
    }
    FUN_02008db0();
  }
  if (DAT_02220bf2 == 7) {
    iVar3 = (int)(char)DAT_0221e403;
    if (iVar3 < (int)((uint)DAT_0221e403 + (uint)DAT_0221e405)) {
      puVar4 = &DAT_0221d438 + iVar3 * 0x1f8;
      do {
        if (puVar4[0x82] == 0x00) {
          DAT_0221e43e = (char)iVar3;
          return 1;
        }
        iVar3 = (iVar3 + 1) * 0x1000000 >> 0x18;
        puVar4 = puVar4 + 0x1f8;
      } while (iVar3 < (int)((uint)DAT_0221e403 + (uint)DAT_0221e405));
    }
    FUN_02008db0();
  }
  return 1;
}
