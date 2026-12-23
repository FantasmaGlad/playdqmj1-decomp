#pragma pseudocode raw

undefined4 FUN_0219e2a8(int param_1)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined *puVar8;
  uint uVar9;
  bool bVar10;
  
  iVar4 = (int)DAT_021ef660;
  iVar5 = (int)DAT_021ef661;
  iVar2 = FUN_0204b7f4();
  if ((*(ushort *)(iVar2 + 6) & 0x80) != 0) {
    DAT_021ef660 = DAT_021ef660 + 0x01;
    if (DAT_021ef660 == 0x04) {
      DAT_021ef660 = 0x00;
    }
    DAT_021ef641 = DAT_021ef661 + DAT_021ef660 * 0x03;
  }
  iVar2 = FUN_0204b7f4();
  if ((*(ushort *)(iVar2 + 6) & 0x40) != 0) {
    DAT_021ef660 = DAT_021ef660 + -1;
    if (DAT_021ef660 == -1) {
      DAT_021ef660 = 0x03;
    }
    DAT_021ef641 = DAT_021ef661 + DAT_021ef660 * 0x03;
  }
  iVar2 = FUN_0204b7f4();
  if ((*(ushort *)(iVar2 + 6) & 0x10) != 0) {
    DAT_021ef661 = DAT_021ef661 + 0x01;
    if (DAT_021ef661 == 0x03) {
      DAT_021ef661 = 0x00;
    }
    DAT_021ef641 = DAT_021ef661 + DAT_021ef660 * 0x03;
  }
  iVar2 = FUN_0204b7f4();
  if ((*(ushort *)(iVar2 + 6) & 0x20) != 0) {
    DAT_021ef661 = DAT_021ef661 + -1;
    if (DAT_021ef661 == -1) {
      DAT_021ef661 = 0x02;
    }
    DAT_021ef641 = DAT_021ef661 + DAT_021ef660 * 0x03;
  }
  iVar2 = FUN_0204b7f4();
  bVar10 = (*(ushort *)(iVar2 + 2) & 1) != 0;
  iVar2 = FUN_0204b800();
  if (iVar2 == 3) {
    puVar3 = (ushort *)FUN_0204b814();
    if ((((0x80 < *puVar3) &&
         (puVar3 = (ushort *)FUN_0204b814(), *puVar3 < 0xf8)) &&
        (iVar2 = FUN_0204b814(), 0x60 < *(ushort *)(iVar2 + 2))) &&
       (iVar2 = FUN_0204b814(), *(ushort *)(iVar2 + 2) < 0xa8)) {
      DAT_021ef644 = 1;
      puVar3 = (ushort *)FUN_0204b814();
      DAT_021ef661 = (char)((int)(*puVar3 - 0x80) / 0x23);
      if (0x02 < DAT_021ef661) {
        DAT_021ef661 = 0x02;
      }
      iVar2 = FUN_0204b814();
      DAT_021ef660 = (char)((int)(*(ushort *)(iVar2 + 2) - 0x60) / 0x12);
      if (0x03 < DAT_021ef660) {
        DAT_021ef661 = 0x03;
      }
      DAT_021ef641 = DAT_021ef661 + DAT_021ef660 * 0x03;
    }
  }
  else if (DAT_021ef644 == 1) {
    DAT_021ef644 = 0;
    bVar10 = true;
  }
  if ((int)DAT_021ef641 != (iVar5 + iVar4 * 3) * 0x1000000 >> 0x18) {
    FUN_02054dc0(0x3c);
    FUN_0219e1e8((int)DAT_021ef641);
  }
  iVar2 = FUN_0204b7f4();
  if ((*(ushort *)(iVar2 + 2) & 8) != 0) {
    if (DAT_021ef641 == 0x0b) {
      bVar10 = true;
    }
    else {
      FUN_02054dc0(0x3c);
    }
    FUN_0219e1e8(0xb);
  }
  iVar2 = FUN_0204b800();
  if ((iVar2 == 1) && (puVar3 = (ushort *)FUN_0204b814(), *puVar3 < 0x80)) {
    DAT_021ef788 = 0;
    DAT_021ef78c = 0x00;
    FUN_02054dc0(0x39);
    FUN_0219e1e8(10);
  }
  iVar2 = FUN_0204b7f4();
  if ((*(ushort *)(iVar2 + 2) & 2) != 0) {
    DAT_021ef788 = 0;
    DAT_021ef78c = 0x00;
    DAT_021ef63c = 0;
    FUN_0219e1e8(10);
    FUN_02054dc0(0x39);
  }
  if (!bVar10) goto switchD_0219e60c_default;
  iVar2 = (int)DAT_021ef641;
  switch(DAT_021ef641) {
  case 0x00:
    break;
  case 0x01:
    break;
  case 0x02:
    break;
  case 0x03:
    break;
  case 0x04:
    break;
  case 0x05:
    break;
  case 0x06:
    break;
  case 0x07:
    break;
  case 0x08:
    break;
  case 0x09:
    iVar2 = -1;
    break;
  case 0x0a:
    if (DAT_021ef788 < 1) {
      FUN_02054dc0(0x3a);
    }
    else {
      FUN_02054dc0(0x39);
    }
    DAT_021ef63c = 0;
    DAT_021ef788 = 0;
    DAT_021ef78c = 0x00;
    goto switchD_0219e60c_default;
  case 0x0b:
    if (DAT_021ef788 != 0) {
      FUN_02054dc0(0x39);
      return 1;
    }
    FUN_02054dc0(0x3a);
  default:
    goto switchD_0219e60c_default;
  }
  if (param_1 == DAT_021ef788) {
    FUN_02054dc0(0x3a);
  }
  else if (DAT_021ef78c == 0x06) {
    FUN_02054dc0(0x3a);
  }
  else {
    iVar2 = (iVar2 + 1) * 0x1000000 >> 0x18;
    FUN_02054dc0(0x39);
    if (DAT_021ef788 < 1) {
      if (iVar2 == 0) {
        FUN_02054dc0(0x3a);
      }
      else {
        DAT_021ef78c = DAT_021ef78c + 0x01;
        DAT_021ef63c = DAT_021ef63c + 1;
        DAT_021ef788 = iVar2;
      }
    }
    else {
      DAT_021ef63c = DAT_021ef63c + 1;
      DAT_021ef78c = DAT_021ef78c + 0x02;
      DAT_021ef788 = DAT_021ef788 * 10 + iVar2;
    }
    if ((param_1 < DAT_021ef788) &&
       (DAT_021ef63c = DAT_021ef63c + -1, DAT_021ef788 = param_1,
       DAT_021ef63c < 0)) {
      DAT_021ef63c = 0;
    }
  }
switchD_0219e60c_default:
  FUN_0204a728(1);
  FUN_0204abf0(&DAT_021ef648,(DAT_021ef63c * 8 + 0x98) * 0x10000 >> 0x10,0x5f);
  uVar9 = 0;
  pcVar7 = &DAT_021ef790;
  puVar8 = &DAT_021ef664;
  do {
    uVar6 = 0;
    iVar2 = (int)((uVar9 * 0x10 + 0x60) * 0x10000) >> 0x10;
    do {
      cVar1 = *pcVar7;
      if (cVar1 != 0x00) {
        if (cVar1 == 0x01) {
          FUN_0204abf0(puVar8,(int)((uVar6 * 0x28 + 0x80) * 0x10000) >> 0x10,
                       iVar2);
        }
        else if ((cVar1 == 0x02) &&
                (FUN_0204abf0(puVar8,(int)((uVar6 * 0x28 + 0x80) * 0x10000) >>
                                     0x10,iVar2),
                (*(uint *)(puVar8 + 0x14) & 0x3ffffff) >> 0x12 == 0)) {
          *pcVar7 = 0x00;
        }
      }
      uVar6 = uVar6 + 1 & 0xff;
      pcVar7 = pcVar7 + 1;
      puVar8 = puVar8 + 0x18;
    } while (uVar6 < 3);
    uVar9 = uVar9 + 1 & 0xff;
  } while (uVar9 < 4);
  return 0;
}
