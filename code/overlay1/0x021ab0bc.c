#pragma pseudocode raw

undefined4 FUN_021ab0bc(void)

{
  char *pcVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 in_r3;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  
  puVar7 = &DAT_02099e04;
  uVar11 = (uint)DAT_02099f30;
  iVar6 = 0;
  if (uVar11 != 0) {
    puVar8 = &DAT_0221ba98;
    puVar10 = &DAT_0221ba9c;
    do {
      uVar2 = puVar7[0x12e];
      iVar6 = iVar6 + 1;
      *puVar8 = uVar2;
      *puVar10 = uVar2;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar6 < (int)uVar11);
  }
  DAT_0221ba96 = 0xff;
  DAT_0221ba95 = 0xff;
  FUN_0203589c(DAT_0221e402,0x10,&DAT_0221ba95,&DAT_0221ba96,in_r3);
  FUN_020466e0(1,0x6000800,&DAT_0209b5d0,DAT_0221d3d0);
  iVar6 = 0;
  uVar9 = (uint)DAT_0221e402;
  iVar12 = 0;
  uVar11 = uVar9 + DAT_0221e404;
  if (uVar9 < uVar11) {
    puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      pcVar1 = puVar7 + 0x82;
      uVar9 = uVar9 + 1;
      puVar7 = puVar7 + 0x1f8;
      if (*pcVar1 == 0x00) {
        iVar6 = iVar6 + 1;
      }
    } while ((int)uVar9 < (int)uVar11);
  }
  uVar11 = (uint)DAT_0221e403;
  uVar9 = uVar11 + DAT_0221e405;
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    if (uVar11 < uVar9) {
      puVar7 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        pcVar1 = puVar7 + 0x82;
        uVar11 = uVar11 + 1;
        puVar7 = puVar7 + 0x1f8;
        if (*pcVar1 == 0x00) {
          iVar12 = iVar12 + 1;
        }
      } while ((int)uVar11 < (int)uVar9);
    }
  }
  else if (uVar11 < uVar9) {
    puVar7 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      cVar3 = puVar7[0x82];
      if (cVar3 == 0x00) {
        (&DAT_0216f808)[uVar11 & 3] = 0;
      }
      if (cVar3 == 0x00) {
        iVar12 = iVar12 + 1;
      }
      if (puVar7[0x82] == 0x01) {
        if (DAT_0221e400 == 0x00) {
          FUN_0203aea0(*(undefined2 *)(puVar7 + 0x20));
        }
        iVar4 = FUN_021a863c((int)(uint)DAT_0221e402 >> 2);
        if ((iVar4 == 0) ||
           (uVar11 != (byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2])) {
          (&DAT_0216f808)[uVar11 & 3] = 1;
        }
        else {
          (&DAT_0216f808)[uVar11 & 3] = 2;
        }
      }
      else if (puVar7[0x82] == -2) {
        (&DAT_0216f808)[uVar11 & 3] = 0;
      }
      uVar11 = uVar11 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar11 < (int)uVar9);
  }
  if ((((*(int *)((int)&DAT_0221e53c + (DAT_0221e402 & 0xfffffffc)) != 0) ||
       (*(int *)((int)&DAT_0221e53c + (DAT_0221e403 & 0xfffffffc)) != 0)) ||
      (iVar4 = FUN_021a863c((int)(uint)DAT_0221e402 >> 2),
      iVar4 == 0 || iVar6 == 0)) &&
     ((DAT_0221e400 != 0x40 && (DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02))
     )) {
    iVar4 = 0;
    if (DAT_0221e400 == -0x80) {
      iVar4 = 0x20;
    }
    if (*(int *)((int)&DAT_0221e544 + (DAT_0221e402 & 0xfffffffc)) == 0) {
      iVar5 = *(int *)((int)&DAT_0221e544 + (DAT_0221e403 & 0xfffffffc));
      bVar13 = iVar5 == 0;
      if (bVar13) {
        iVar5 = *(int *)((int)&DAT_0221e53c + (DAT_0221e402 & 0xfffffffc));
      }
      bVar14 = bVar13 && iVar5 == 0;
      if (bVar13 && iVar5 == 0) {
        bVar14 = *(int *)((int)&DAT_0221e53c + (DAT_0221e403 & 0xfffffffc)) == 0
        ;
      }
      if (((bVar14) && ((0 < iVar6 || (iVar12 < 1)))) &&
         ((iVar6 < 1 || (0 < iVar12)))) {
        FUN_021c39b8(10);
        FUN_0203589c(DAT_0221e403 + 3,0);
        FUN_0203589c(DAT_0221e402 + 3,0x20);
        FUN_02035d04(1,4,iVar4 + 0x5a,2);
      }
    }
  }
  return 0;
}
