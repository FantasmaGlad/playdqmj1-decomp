#pragma pseudocode raw

undefined4 FUN_0218a50c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar1 = FUN_0218ac6c();
  if ((iVar1 != 0) || (iVar1 = FUN_0218ae70(), iVar1 == 0)) {
    return 2;
  }
  switch(param_1) {
  case 0:
    break;
  case 1:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x01) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 2:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x02) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 3:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x03) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 4:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x04) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 5:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x05) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 6:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x06) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 7:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x07) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 8:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x08) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 9:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if (6 < (byte)(&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194]) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 10:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if (5 < (byte)(&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194]) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0xb:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if (4 < (byte)(&DAT_0208f85e)[(uint)(byte)puVar8[0x12e] * 0x194]) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0xc:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85f)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x01) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0xd:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85f)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x02) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0xe:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85f)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x03) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0xf:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85f)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x04) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0x10:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85f)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x05) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0x11:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85f)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x06) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0x12:
    puVar8 = &DAT_02099e04;
    iVar1 = 0;
    if (DAT_02099f30 != 0) {
      do {
        if ((&DAT_0208f85f)[(uint)(byte)puVar8[0x12e] * 0x194] != 0x07) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar1 < (int)(uint)DAT_02099f30);
    }
    break;
  case 0x13:
    if ((((&DAT_0208f85f)[(uint)DAT_02099f32 * 0x194] != 0x08) &&
        ((&DAT_0208f85f)[(uint)DAT_02099f33 * 0x194] != 0x08)) &&
       ((&DAT_0208f85f)[(uint)DAT_02099f34 * 0x194] != 0x08)) {
      return 1;
    }
  }
  puVar8 = &DAT_02099e04;
  puVar9 = &DAT_0208ebb0;
  iVar1 = 0;
  do {
    iVar10 = 0x19;
    puVar7 = &DAT_0208f850 + (uint)(byte)puVar8[0x12e] * 0x65;
    puVar6 = puVar9;
    do {
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar6 = puVar6 + 4;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar1 = iVar1 + 1;
    *puVar6 = *puVar7;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 0x65;
  } while (iVar1 < 3);
  return 0;
}
