#pragma pseudocode raw

void FUN_022045d0(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = param_1 * 0x1f8;
  iVar3 = (&DAT_0221d4ec)[param_1 * 0x7e];
  iVar5 = 0;
  bVar8 = DAT_0221e584 != 3;
  bVar2 = false;
  do {
    (&DAT_0221e46c)[iVar5] = 0x00;
    iVar6 = iVar5 + 1;
    (&DAT_0221e48e)[iVar5] = -0x8000;
    iVar5 = iVar6;
  } while (iVar6 < 0x21);
  if (param_1 == DAT_0221e403 + 3) {
    FUN_021e1514(param_1,bVar8);
    return;
  }
  puVar4 = &DAT_0221d438 + iVar7;
  if ((char)(&DAT_0221d62a)[iVar7] < 0x00) {
    (&DAT_0221d5d7)[param_1 * 0x1f8] = 0xf4;
    (&DAT_0221d62b)[iVar7] = (&DAT_0221d62b)[iVar7] & 0xfe;
    return;
  }
  if (((byte)(&DAT_0221d62b)[iVar7] & 7) >> 2 != 0) {
    (&DAT_0221d5d7)[param_1 * 0x1f8] = 0xf5;
    (&DAT_0221d62b)[iVar7] = (&DAT_0221d62b)[iVar7] & 0xf7;
    return;
  }
  DAT_0221e46a = (undefined1)param_1;
  if (iVar3 == 3) {
    if (DAT_0221e406 == 0) {
      if ((DAT_0221e43b == 0x01) && ((param_1 & 4) == (uint)DAT_0221e402)) {
        bVar2 = true;
        (&DAT_0221d5d7)[iVar7] = 0;
      }
      if ((DAT_0221e43b == 0x02) && ((param_1 & 4) == (uint)DAT_0221e403)) {
        (&DAT_0221d5d7)[iVar7] = 0;
        bVar2 = true;
      }
    }
    if (((&DAT_0221e508)[(int)param_1 >> 2] != 0x01 &&
         (&DAT_0221e508)[(int)param_1 >> 2] != 0x02) && (!bVar2)) {
      bVar1 = (&DAT_0221d5dc)[iVar7] & 7;
      if (((&DAT_0221d5dc)[iVar7] & 7) == 0) {
        (&DAT_0221d5d7)[iVar7] = 0;
        bVar2 = true;
      }
      else if (bVar1 == 1 || bVar1 == 2) {
        iVar5 = FUN_02211554();
        if (iVar5 == 0 && !bVar8) {
          (&DAT_0221d5d7)[iVar7] = 0xda;
        }
        else {
          (&DAT_0221d5d7)[iVar7] = 0;
        }
        bVar2 = true;
      }
    }
  }
  if (bVar2) {
    return;
  }
  bVar2 = false;
  if ((((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && DAT_0221e400 != 0x41)
       && DAT_0221e400 != 0x02) && ((param_1 & 4) == (uint)DAT_0221e403)) {
    FUN_021e1514(param_1,bVar8);
    if (param_1 == DAT_0221e403 + 3) {
      return;
    }
    iVar5 = 0;
    do {
      DAT_0221e46b = (&DAT_0221d5d7)[iVar7];
      DAT_0221e48e = -0x8000;
      DAT_0221e46c = DAT_0221e46b;
      FUN_02204b44(0);
      if (-1 < DAT_0221e48e) {
        bVar2 = true;
        break;
      }
      iVar5 = iVar5 + 1;
      (&DAT_0221d5e0)[param_1 * 0xfc] = (&DAT_0221d5e0)[param_1 * 0xfc] + 1;
      FUN_021e1514(param_1,bVar8);
    } while (iVar5 < 6);
    if (!bVar2) {
      bVar1 = (&DAT_0221d5dc)[iVar7] & 7;
      if (((&DAT_0221d5dc)[iVar7] & 7) == 0) {
        (&DAT_0221d5d7)[iVar7] = 0;
        bVar2 = true;
      }
      else if (bVar1 == 1 || bVar1 == 2) {
        iVar5 = FUN_02211554();
        if (iVar5 == 0 && !bVar8) {
          (&DAT_0221d5d7)[iVar7] = 0xda;
        }
        else {
          (&DAT_0221d5d7)[iVar7] = 0;
        }
        bVar2 = true;
      }
    }
  }
  if (!bVar2) {
    iVar5 = 0;
    do {
      DAT_0221e46b = puVar4[0x1ae];
      (&DAT_0221e46c)[iVar5] = DAT_0221e46b;
      (&DAT_0221e48e)[iVar5] = -0x8000;
      if ((iVar5 == 0) || (DAT_0221e46b != 0x00)) {
        FUN_02204b44(iVar5);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < 0x21);
    FUN_02204ab8();
    if (DAT_0221e48e < 0) {
      bVar1 = (&DAT_0221d5dc)[iVar7] & 7;
      if (((&DAT_0221d5dc)[iVar7] & 7) == 0) {
        (&DAT_0221d5d7)[iVar7] = 0;
      }
      else if (bVar1 == 1 || bVar1 == 2) {
        iVar5 = FUN_02211554();
        if (iVar5 == 0 && !bVar8) {
          (&DAT_0221d5d7)[iVar7] = 0xda;
        }
        else {
          (&DAT_0221d5d7)[iVar7] = 0;
        }
      }
    }
    else {
      (&DAT_0221d5d7)[iVar7] = DAT_0221e46c;
    }
  }
  if ((((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && DAT_0221e400 != 0x41)
       && DAT_0221e400 != 0x02) && ((param_1 & 4) != (uint)DAT_0221e402)) {
    return;
  }
  if ((&DAT_0221d5d7)[iVar7] != -0x26) {
    return;
  }
  iVar5 = FUN_02211554();
  if (iVar5 != 0 || bVar8) {
    (&DAT_0221d5d7)[iVar7] = 0;
  }
  else {
    (&DAT_0221d5d7)[iVar7] = 0xda;
  }
  return;
}
