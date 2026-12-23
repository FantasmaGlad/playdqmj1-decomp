#pragma pseudocode raw

void FUN_0204fea4(void)

{
  ushort uVar1;
  longlong lVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  byte bVar14;
  undefined2 *puVar15;
  bool bVar16;
  undefined8 uVar17;
  
  switch(DAT_0216e4c6) {
  case 0:
    return;
  case 1:
    iVar9 = FUN_02038c3c();
    if (iVar9 == 1) {
      return;
    }
    DAT_0216e4c6 = 3;
    return;
  case 2:
    iVar9 = FUN_02038c3c();
    if (iVar9 == 1) {
      return;
    }
    DAT_0216e4c6 = 0;
    FUN_02052b94(0x14,8);
    return;
  case 3:
    FUN_0204fb14();
    FUN_02038a9c(0,2,10);
    DAT_0216e4c6 = 4;
    return;
  case 4:
    iVar9 = FUN_02038c3c();
    if (iVar9 == 1) {
      return;
    }
    DAT_0216e4bc = 0;
    DAT_0216e4c6 = 5;
    FUN_0204f660(8,0x28);
    return;
  case 5:
    break;
  case 6:
    iVar9 = FUN_02038c3c();
    if (iVar9 == 1) {
      return;
    }
    DAT_0216e348 = 0;
    FUN_0204f504();
    FUN_0204b528();
    uVar5 = FUN_0204b6e8(1);
    FUN_02041b34(uVar5,0,0x1e0);
    FUN_0204b128();
    FUN_020095b0(0,DAT_0216e3c4,0x1000);
    FUN_020095b0(0,DAT_0216e3c8,0x800);
    FUN_020095b0(0,DAT_0216e3cc,0x800);
    FUN_02038a9c(0,2,10);
    FUN_02051e98();
    DAT_0216e4c6 = 0;
    return;
  case 7:
    bVar14 = DAT_0216e4c4 - 1;
    cVar13 = DAT_0216e4c4 + -1;
    DAT_0216e4c4 = bVar14;
    DAT_0400104c = bVar14 | cVar13 * 0x10;
    if (bVar14 == 0) {
      DAT_0216e4c6 = 5;
    }
    return;
  case 8:
    DAT_0216e4c4 = DAT_0216e4c4 + 1;
    DAT_0400104c = DAT_0216e4c4 | DAT_0216e4c4 * 0x10;
    if (DAT_0216e4c4 == 5) {
      DAT_0216e4c6 = 7;
      FUN_0204f534((int)DAT_02077a08);
      return;
    }
    return;
  case 9:
    iVar9 = FUN_0204e9d8();
    if (iVar9 == 0) {
      return;
    }
    FUN_02054dc0(0x39);
    FUN_0204e954();
    DAT_0216e4c6 = 5;
    return;
  default:
    return;
  }
  iVar9 = FUN_0204b7f4();
  if ((*(ushort *)(iVar9 + 2) & 1) != 0) {
    FUN_0204f778();
    FUN_0204fe10(DAT_0216e3db);
    return;
  }
  iVar9 = FUN_0204b7f4();
  if (((*(ushort *)(iVar9 + 2) & 4) != 0) &&
     (puVar6 = (ushort *)FUN_0204b7f4(), (*puVar6 & 0xffb) == 0)) {
    DAT_0216e4c4 = 0;
    DAT_0216e4c6 = 8;
    FUN_02054dc0(0x3d);
    DAT_02077a08 = DAT_02077a08 + 0x01;
    if (DAT_02077a08 == 0x03) {
      DAT_02077a08 = 0x00;
    }
    FUN_0204fe10(DAT_0216e3db);
    return;
  }
  sVar4 = DAT_0216e4bc;
  uVar17 = FUN_0204b7f4();
  iVar9 = (int)((ulonglong)uVar17 >> 0x20);
  uVar1 = *(ushort *)((int)uVar17 + 6);
  puVar7 = (undefined2 *)(uint)uVar1;
  if ((uVar1 & 0x20) != 0) {
    DAT_0216e4bc = DAT_0216e4bc + -1;
    puVar15 = (undefined2 *)(int)DAT_0216e4bc;
    lVar2 = (longlong)((int)puVar15 / 10) * 10;
    puVar7 = (undefined2 *)lVar2;
    iVar9 = (int)((ulonglong)lVar2 >> 0x20);
    bVar16 = (int)puVar15 - (int)puVar7 != 9;
    if (bVar16) {
      puVar7 = (undefined2 *)0xffffffff;
    }
    if (!bVar16 || puVar15 == puVar7) {
      puVar7 = &DAT_0216e4bc;
      iVar9 = DAT_0216e4bc + 10;
      DAT_0216e4bc = (short)iVar9;
    }
  }
  iVar9 = FUN_0204b7f4(puVar7,iVar9);
  if ((*(ushort *)(iVar9 + 6) & 0x10) != 0) {
    sVar3 = DAT_0216e4bc + 1;
    if ((int)sVar3 == ((int)sVar3 / 10) * 10) {
      sVar3 = DAT_0216e4bc + -9;
    }
    DAT_0216e4bc = sVar3;
    if (DAT_0216e4bc == 0x3b) {
      DAT_0216e4bc = 0x32;
    }
    if (((DAT_0216e4bc == 0x33 || DAT_0216e4bc == 0x35) || DAT_0216e4bc == 0x37)
        || DAT_0216e4bc == 0x39) {
      DAT_0216e4bc = DAT_0216e4bc + 1;
    }
  }
  iVar9 = FUN_0204b7f4();
  sVar3 = DAT_0216e4bc;
  if (((*(ushort *)(iVar9 + 6) & 0x40) != 0) &&
     (sVar3 = DAT_0216e4bc + -10, (short)(DAT_0216e4bc + -10) < 0)) {
    sVar3 = DAT_0216e4bc + 0x32;
  }
  DAT_0216e4bc = sVar3;
  iVar9 = FUN_0204b7f4();
  sVar3 = DAT_0216e4bc;
  if (((*(ushort *)(iVar9 + 6) & 0x80) != 0) &&
     (sVar3 = DAT_0216e4bc + 10, 0x3b < (short)(DAT_0216e4bc + 10))) {
    sVar3 = DAT_0216e4bc + -0x32;
  }
  DAT_0216e4bc = sVar3;
  if (DAT_0216e364 != 0x00) {
    DAT_0216e364 = DAT_0216e364 + -1;
    iVar9 = FUN_0204b800();
    if ((iVar9 == 2) && (DAT_0216e4bc < 0x32)) {
      FUN_0204f778();
    }
  }
  iVar9 = FUN_0204b800();
  if ((iVar9 == 3) || (iVar9 = FUN_0204b800(), iVar9 == 1)) {
    iVar9 = FUN_0204b814();
    if (0x28 < *(ushort *)(iVar9 + 2)) {
      puVar6 = (ushort *)FUN_0204b814();
      iVar10 = *puVar6 - 8;
      iVar9 = iVar10 / 0x18;
      iVar10 = FUN_0204b814(-(iVar10 >> 0x1f),iVar10 * 0x2aaaaaab);
      iVar10 = (int)(*(ushort *)(iVar10 + 2) - 0x24) / 0x18;
      if (9 < iVar9) {
        iVar9 = 9;
      }
      if (5 < iVar10) {
        iVar10 = 5;
      }
      DAT_0216e4bc = (short)iVar10 * 10 + (short)iVar9;
      DAT_0216e364 = 0x08;
      if ((((DAT_0216e4bc == 0x33 || DAT_0216e4bc == 0x35) ||
           DAT_0216e4bc == 0x37) || DAT_0216e4bc == 0x39) ||
          DAT_0216e4bc == 0x3b) {
        DAT_0216e4bc = DAT_0216e4bc + -1;
      }
    }
    iVar9 = FUN_0204b814();
    if (((0xa0 < *(ushort *)(iVar9 + 2)) && (0x31 < DAT_0216e4bc)) &&
       (iVar9 = FUN_0204b800(), iVar9 == 1)) {
      FUN_0204f778();
      FUN_02054dc0(0x39);
    }
  }
  iVar9 = FUN_0204b7f4();
  if ((*(ushort *)(iVar9 + 2) & 2) != 0) {
    uVar11 = (uint)DAT_0216e3d9;
    if ((uVar11 != 0) &&
       ((uVar11 != DAT_0216e3da - 1 ||
        ((&DAT_0216ee30)[uVar11] == 0x0a || (&DAT_0216ee30)[uVar11] == -1)))) {
      DAT_0216e3d9 = DAT_0216e3d9 - 1;
    }
    uVar11 = (uint)DAT_0216e3d9;
    (&DAT_0216ee30)[uVar11] = 10;
    (&DAT_0216ee31)[uVar11] = 0xff;
    (&DAT_0216ee14)[uVar11] = 0;
    FUN_02054dc0(0x3a);
    FUN_0204fe10(DAT_0216e3db);
    return;
  }
  iVar9 = FUN_0204b7f4();
  if ((*(ushort *)(iVar9 + 2) & 0x400) != 0) {
    uVar12 = (uint)DAT_0216e3d9;
    uVar11 = uVar12 - 1;
    if ((&DAT_0216ee30)[uVar12] != -1 && (&DAT_0216ee30)[uVar12] != 0x0a) {
      uVar11 = uVar12;
    }
    if ((int)uVar11 < 0) {
      FUN_0204fe10(DAT_0216e3db);
      return;
    }
    bVar14 = (&DAT_0216ee30)[uVar11];
    if ((bVar14 < 0xb) || (0x24 < bVar14)) {
      if ((0x24 < bVar14) && (bVar14 < 0x3f)) {
        (&DAT_0216ee30)[uVar11] = bVar14 - 0x1a;
      }
    }
    else {
      (&DAT_0216ee30)[uVar11] = bVar14 + 0x1a;
    }
    FUN_0204fe10(DAT_0216e3db);
    FUN_02054dc0(0x39);
    return;
  }
  iVar9 = FUN_0204b7f4();
  if ((*(ushort *)(iVar9 + 2) & 8) != 0) {
    DAT_0216e4bc = 0x3a;
    FUN_02054dc0(0x3c);
    FUN_0204f660(((int)DAT_0216e4bc % 10) * 0x18 + 8U & 0xff,
                 ((int)DAT_0216e4bc / 10) * 0x18 + 0x28U & 0xff);
  }
  if (sVar4 != DAT_0216e4bc) {
    if ((((DAT_0216e4bc == 0x33 || DAT_0216e4bc == 0x35) || DAT_0216e4bc == 0x37
         ) || DAT_0216e4bc == 0x39) || DAT_0216e4bc == 0x3b) {
      DAT_0216e4bc = DAT_0216e4bc + -1;
    }
    FUN_0204f660(((int)DAT_0216e4bc % 10) * 0x18 + 8U & 0xff,
                 ((int)DAT_0216e4bc / 10) * 0x18 + 0x28U & 0xff);
    iVar9 = FUN_0204b800();
    if (((iVar9 == 3) || (psVar8 = (short *)FUN_0204b7f4(), *psVar8 != 0)) &&
       (iVar9 = FUN_0204b7f4(), (*(ushort *)(iVar9 + 2) & 1) == 0)) {
      FUN_02054dc0(0x3c);
    }
  }
  if (DAT_0216e4c0 == 0) {
    FUN_0204fe10(DAT_0216e3db);
    return;
  }
  return;
}
