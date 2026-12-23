#pragma pseudocode raw

void FUN_02203b40(uint param_1)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_20 [8];
  
  iVar10 = 0;
  if (((((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x01) ||
       ((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x02)) &&
      ((param_1 & 4) == (uint)DAT_0221e402)) &&
     ((&DAT_0221d4ba)
      [(uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2] * 0x1f8] ==
      0x00)) {
    (&DAT_0221d5d8)[param_1 * 0x1f8] =
         (&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2];
    return;
  }
  iVar11 = param_1 * 0x1f8;
  uVar5 = FUN_02048774((&DAT_0221d5d7)[iVar11]);
  uVar4 = (undefined1)param_1;
  switch(uVar5) {
  case 0:
    (&DAT_0221d5d8)[iVar11] = uVar4;
    return;
  case 1:
    break;
  case 2:
    iVar6 = FUN_02036124(param_1,(&DAT_0221d5d7)[iVar11]);
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        uVar8 = (uint)DAT_0221e402;
        if ((param_1 & 4) != uVar8) {
          uVar9 = uVar8 + DAT_0221e404;
          if (uVar9 <= uVar8) {
            return;
          }
          puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
          do {
            if (puVar7[0x82] == 0x00) {
              (&DAT_0221d5d8)[iVar11] = (char)uVar8;
              return;
            }
            uVar8 = uVar8 + 1;
            puVar7 = puVar7 + 0x1f8;
          } while ((int)uVar8 < (int)uVar9);
          return;
        }
        uVar9 = (uint)DAT_0221e403;
        uVar8 = uVar9 + DAT_0221e405;
        if (uVar8 <= uVar9) {
          return;
        }
        puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
        do {
          if (puVar7[0x82] == 0x00) {
            (&DAT_0221d5d8)[iVar11] = (char)uVar9;
            return;
          }
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 0x1f8;
        } while ((int)uVar9 < (int)uVar8);
        return;
      }
      if (iVar6 != 2) {
        return;
      }
    }
    uVar8 = (uint)DAT_0221e402;
    if ((param_1 & 4) == uVar8) {
      uVar8 = (uint)DAT_0221e403;
      uVar9 = uVar8 + DAT_0221e405;
      if (uVar8 < uVar9) {
        puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
        do {
          pcVar1 = puVar7 + 0x82;
          puVar7 = puVar7 + 0x1f8;
          if (*pcVar1 == 0x00) {
            auStack_20[iVar10] = (char)uVar8;
            iVar10 = iVar10 + 1;
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uVar9);
      }
    }
    else {
      uVar9 = uVar8 + DAT_0221e404;
      if (uVar8 < uVar9) {
        puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
        do {
          pcVar1 = puVar7 + 0x82;
          puVar7 = puVar7 + 0x1f8;
          if (*pcVar1 == 0x00) {
            auStack_20[iVar10] = (char)uVar8;
            iVar10 = iVar10 + 1;
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uVar9);
      }
    }
    uVar5 = FUN_02035830();
    FUN_020275f4(uVar5,iVar10);
    (&DAT_0221d5d8)[iVar11] = auStack_20[extraout_r1_00];
    return;
  case 3:
    iVar10 = FUN_02036124(param_1,(&DAT_0221d5d7)[iVar11]);
    if (iVar10 != 1 && iVar10 != 2) {
      return;
    }
    uVar8 = (uint)DAT_0221e402;
    if ((param_1 & 4) == uVar8) {
      uVar9 = (uint)DAT_0221e403;
      uVar8 = uVar9 + DAT_0221e405;
      if (uVar8 <= uVar9) {
        return;
      }
      puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (puVar7[0x82] == 0x00) {
          (&DAT_0221d5d8)[iVar11] = (char)uVar9;
          return;
        }
        uVar9 = uVar9 + 1;
        puVar7 = puVar7 + 0x1f8;
      } while ((int)uVar9 < (int)uVar8);
      return;
    }
    uVar9 = uVar8 + DAT_0221e404;
    if (uVar9 <= uVar8) {
      return;
    }
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if (puVar7[0x82] == 0x00) {
        (&DAT_0221d5d8)[iVar11] = (char)uVar8;
        return;
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar8 < (int)uVar9);
  default:
    return;
  }
  iVar6 = FUN_02036124(param_1,(&DAT_0221d5d7)[iVar11]);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      bVar3 = (&DAT_0221d5d7)[iVar11];
      if (bVar3 < 0xa4) {
        if ((0xa2 < bVar3) || (bVar3 == 0x29)) {
          uVar8 = (uint)DAT_0221e402;
          (&DAT_0221d5d8)[iVar11] = uVar4;
          if ((param_1 & 4) == uVar8) {
            uVar9 = uVar8 + DAT_0221e404;
            if (uVar9 <= uVar8) {
              return;
            }
            puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
            while (((uVar8 & 0xff) == param_1 || (1 < (byte)puVar7[0x82]))) {
              uVar8 = uVar8 + 1;
              puVar7 = puVar7 + 0x1f8;
              if ((int)uVar9 <= (int)uVar8) {
                return;
              }
            }
            (&DAT_0221d5d8)[iVar11] = (char)uVar8;
            return;
          }
          uVar9 = (uint)DAT_0221e403;
          uVar8 = uVar9 + DAT_0221e405;
          if (uVar8 <= uVar9) {
            return;
          }
          puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
          while (((uVar9 & 0xff) == param_1 || (1 < (byte)puVar7[0x82]))) {
            uVar9 = uVar9 + 1;
            puVar7 = puVar7 + 0x1f8;
            if ((int)uVar8 <= (int)uVar9) {
              return;
            }
          }
          (&DAT_0221d5d8)[iVar11] = (char)uVar9;
          return;
        }
      }
      else if (bVar3 < 0xb7) {
        if (bVar3 == 0xb6) {
LAB_02203f70:
          uVar8 = (uint)DAT_0221e402;
          (&DAT_0221d5d8)[iVar11] = uVar4;
          if ((param_1 & 4) == uVar8) {
            uVar9 = uVar8 + DAT_0221e404;
            if (uVar9 <= uVar8) {
              return;
            }
            puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
            do {
              if (puVar7[0x82] == 0x01) {
                (&DAT_0221d5d8)[iVar11] = (char)uVar8;
                return;
              }
              uVar8 = uVar8 + 1;
              puVar7 = puVar7 + 0x1f8;
            } while ((int)uVar8 < (int)uVar9);
            return;
          }
          uVar9 = (uint)DAT_0221e403;
          uVar8 = uVar9 + DAT_0221e405;
          if (uVar8 <= uVar9) {
            return;
          }
          puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
          do {
            if (puVar7[0x82] == 0x01) {
              (&DAT_0221d5d8)[iVar11] = (char)uVar9;
              return;
            }
            uVar9 = uVar9 + 1;
            puVar7 = puVar7 + 0x1f8;
          } while ((int)uVar9 < (int)uVar8);
          return;
        }
      }
      else if (bVar3 == 0xf4) goto LAB_02203f70;
      uVar8 = (uint)DAT_0221e402;
      (&DAT_0221d5d8)[iVar11] = uVar4;
      if ((param_1 & 4) == uVar8) {
        uVar9 = uVar8 + DAT_0221e404;
        if (uVar9 <= uVar8) {
          return;
        }
        puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
        do {
          if (puVar7[0x82] == 0x00) {
            (&DAT_0221d5d8)[iVar11] = (char)uVar8;
            return;
          }
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 0x1f8;
        } while ((int)uVar8 < (int)uVar9);
        return;
      }
      uVar9 = (uint)DAT_0221e403;
      uVar8 = uVar9 + DAT_0221e405;
      if (uVar8 <= uVar9) {
        return;
      }
      puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (puVar7[0x82] == 0x00) {
          (&DAT_0221d5d8)[iVar11] = (char)uVar9;
          return;
        }
        uVar9 = uVar9 + 1;
        puVar7 = puVar7 + 0x1f8;
      } while ((int)uVar9 < (int)uVar8);
      return;
    }
    if (iVar6 != 2) {
      return;
    }
  }
  cVar2 = (&DAT_0221d5d7)[iVar11];
  if (cVar2 == 0x27 || cVar2 == 0x28) {
    uVar8 = (uint)DAT_0221e402;
    if ((param_1 & 4) == uVar8) {
      uVar9 = uVar8 + DAT_0221e404;
      if (uVar8 < uVar9) {
        puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
        do {
          pcVar1 = puVar7 + 0x82;
          puVar7 = puVar7 + 0x1f8;
          if (*pcVar1 == 0x01) {
            auStack_20[iVar10] = (char)uVar8;
            iVar10 = iVar10 + 1;
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uVar9);
      }
    }
    else {
      uVar8 = (uint)DAT_0221e403;
      uVar9 = uVar8 + DAT_0221e405;
      if (uVar8 < uVar9) {
        puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
        do {
          pcVar1 = puVar7 + 0x82;
          puVar7 = puVar7 + 0x1f8;
          if (*pcVar1 == 0x01) {
            auStack_20[iVar10] = (char)uVar8;
            iVar10 = iVar10 + 1;
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uVar9);
      }
    }
    if (0 < iVar10) goto LAB_02203e40;
  }
  else if (cVar2 == -0x17) {
    uVar8 = (uint)DAT_0221e402;
    if ((param_1 & 4) == uVar8) {
      uVar9 = uVar8 + DAT_0221e404;
      if (uVar8 < uVar9) {
        puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
        do {
          if (((uVar8 & 0xff) != param_1) && (puVar7[0x82] == 0x00)) {
            auStack_20[iVar10] = (char)uVar8;
            iVar10 = iVar10 + 1;
          }
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 0x1f8;
        } while ((int)uVar8 < (int)uVar9);
      }
    }
    else {
      uVar9 = (uint)DAT_0221e403;
      uVar8 = uVar9 + DAT_0221e405;
      if (uVar9 < uVar8) {
        puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
        do {
          if (((uVar9 & 0xff) != param_1) && (puVar7[0x82] == 0x00)) {
            auStack_20[iVar10] = (char)uVar9;
            iVar10 = iVar10 + 1;
          }
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 0x1f8;
        } while ((int)uVar9 < (int)uVar8);
      }
    }
    if (iVar10 < 1) {
      auStack_20[iVar10] = uVar4;
      iVar10 = iVar10 + 1;
    }
    goto LAB_02203e40;
  }
  uVar8 = (uint)DAT_0221e402;
  if ((param_1 & 4) == uVar8) {
    uVar9 = uVar8 + DAT_0221e404;
    if (uVar8 < uVar9) {
      puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
      do {
        pcVar1 = puVar7 + 0x82;
        puVar7 = puVar7 + 0x1f8;
        if (*pcVar1 == 0x00) {
          auStack_20[iVar10] = (char)uVar8;
          iVar10 = iVar10 + 1;
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar9);
    }
  }
  else {
    uVar8 = (uint)DAT_0221e403;
    uVar9 = uVar8 + DAT_0221e405;
    if (uVar8 < uVar9) {
      puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
      do {
        pcVar1 = puVar7 + 0x82;
        puVar7 = puVar7 + 0x1f8;
        if (*pcVar1 == 0x00) {
          auStack_20[iVar10] = (char)uVar8;
          iVar10 = iVar10 + 1;
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar9);
    }
  }
LAB_02203e40:
  uVar5 = FUN_02035830();
  FUN_020275f4(uVar5,iVar10);
  (&DAT_0221d5d8)[iVar11] = auStack_20[extraout_r1];
  return;
}
