#pragma pseudocode raw

void FUN_0204ee1c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  short sVar8;
  
  iVar2 = FUN_0204b108();
  iVar3 = FUN_02052120((int)*(char *)(iVar2 + 9));
  iVar3 = (0xf - iVar3) * 8;
  iVar2 = (((int)*(short *)(iVar2 + 0xe) - (int)*(short *)(iVar2 + 0x10)) * 3 +
          4) * 8;
  switch(DAT_0216e4ea) {
  case 0:
    return;
  case 1:
    DAT_0216e4eb = DAT_0216e4eb + 0x01;
    if (DAT_0216e4eb == 0x03) {
      DAT_0216e4ea = 2;
    }
    return;
  case 2:
    iVar4 = FUN_0204b7f4();
    if (((*(ushort *)(iVar4 + 6) & 0x80) != 0) ||
       (iVar4 = FUN_0204b7f4(), (*(ushort *)(iVar4 + 6) & 0x20) != 0)) {
      if (DAT_0216e4ec == 0x00) {
        if (0x01 < DAT_0216e4e8) {
          DAT_0216e4e8 = DAT_0216e4e8 + -1;
          FUN_02054dc0(0x3c);
        }
      }
      else if (0x00 < DAT_0216e4e8) {
        DAT_0216e4e8 = DAT_0216e4e8 + -1;
        FUN_02054dc0(0x3c);
      }
    }
    iVar4 = FUN_0204b7f4();
    if ((((*(ushort *)(iVar4 + 6) & 0x40) != 0) ||
        (iVar4 = FUN_0204b7f4(), (*(ushort *)(iVar4 + 6) & 0x10) != 0)) &&
       (DAT_0216e4e8 < DAT_0216e4e6)) {
      DAT_0216e4e8 = DAT_0216e4e8 + 0x01;
      FUN_02054dc0(0x3c);
    }
    iVar4 = FUN_0204b800();
    if (iVar4 == 3) {
      iVar4 = iVar2 + 0x1a;
      iVar5 = FUN_0204b814();
      if ((int)((uint)*(ushort *)(iVar5 + 2) - iVar4) < 0) {
        iVar5 = FUN_0204b814();
        iVar4 = -((uint)*(ushort *)(iVar5 + 2) - iVar4);
      }
      else {
        iVar5 = FUN_0204b814();
        iVar4 = (uint)*(ushort *)(iVar5 + 2) - iVar4;
      }
      cVar1 = DAT_0216e4e8;
      if (iVar4 < 6) {
        if (DAT_0216e4ec == 0x00) {
          puVar6 = (ushort *)FUN_0204b814();
          if ((iVar3 + 0x1f < (int)(uint)*puVar6) &&
             (puVar6 = (ushort *)FUN_0204b814(),
             (int)(uint)*puVar6 < iVar3 + 0x59)) {
            puVar6 = (ushort *)FUN_0204b814();
            DAT_0216e4e8 = (char)((int)((uint)*puVar6 - (iVar3 + 0x1f)) / 5);
            if (DAT_0216e4e6 < DAT_0216e4e8) {
              DAT_0216e4e8 = DAT_0216e4e6;
            }
            if (DAT_0216e4e8 < 0x01) {
              DAT_0216e4e8 = 0x01;
            }
          }
        }
        else {
          puVar6 = (ushort *)FUN_0204b814();
          if ((iVar3 + 0x1c <= (int)(uint)*puVar6) &&
             (puVar6 = (ushort *)FUN_0204b814(),
             (int)(uint)*puVar6 < iVar3 + 0x56)) {
            puVar7 = (undefined2 *)FUN_0204b814();
            DAT_0216e4e8 = ((char)*puVar7 - (char)(iVar3 + 0x1c)) + -2;
            DAT_0216e4e8 = FUN_020273e8(DAT_0216e4e8 * 0x100 +
                                        (DAT_0216e3b8 >> 1));
            if (DAT_0216e4e6 < DAT_0216e4e8) {
              DAT_0216e4e8 = DAT_0216e4e6;
            }
            if (DAT_0216e4e8 < 0x00) {
              DAT_0216e4e8 = 0x00;
            }
          }
        }
        if (cVar1 != DAT_0216e4e8) {
          FUN_02054dc0(0x3c);
        }
      }
    }
    iVar4 = FUN_0204b800();
    if (iVar4 == 1) {
      iVar4 = FUN_02051c50();
      if (iVar4 != 0) {
        DAT_0216e4ea = 3;
        DAT_0216e4e8 = 0xff;
        return;
      }
      iVar4 = iVar3 + 0x55;
      iVar5 = iVar2 + 7;
      puVar6 = (ushort *)FUN_0204b814();
      if ((int)((uint)*puVar6 - iVar4) < 0) {
        puVar6 = (ushort *)FUN_0204b814();
        iVar4 = -((uint)*puVar6 - iVar4);
      }
      else {
        puVar6 = (ushort *)FUN_0204b814();
        iVar4 = (uint)*puVar6 - iVar4;
      }
      if (iVar4 < 0x10) {
        iVar4 = FUN_0204b814();
        if ((int)((uint)*(ushort *)(iVar4 + 2) - iVar5) < 0) {
          iVar4 = FUN_0204b814();
          iVar5 = -((uint)*(ushort *)(iVar4 + 2) - iVar5);
        }
        else {
          iVar4 = FUN_0204b814();
          iVar5 = (uint)*(ushort *)(iVar4 + 2) - iVar5;
        }
        if (iVar5 < 10) {
          if (DAT_0216e4e8 == 0x00) {
            DAT_0216e4e8 = -1;
            DAT_0216e4ea = 3;
            break;
          }
          DAT_0216e4ea = 3;
        }
      }
    }
    iVar4 = FUN_0204b7f4();
    if ((*(ushort *)(iVar4 + 2) & 1) == 0) {
      iVar4 = FUN_0204b7f4();
      if ((*(ushort *)(iVar4 + 2) & 2) != 0) {
        DAT_0216e4e8 = -1;
        DAT_0216e4ea = 3;
      }
    }
    else if (DAT_0216e4e8 == 0x00) {
      DAT_0216e4e8 = -1;
      DAT_0216e4ea = 3;
    }
    else {
      DAT_0216e4ea = 3;
    }
    break;
  case 3:
    DAT_0216e4eb = DAT_0216e4eb + -1;
    if (DAT_0216e4eb == -1) {
      DAT_0216e4ea = 0;
      DAT_0216e4e9 = DAT_0216e4e8;
      return;
    }
    return;
  }
  FUN_0204a8e8(&DAT_0216edc4,0);
  FUN_0204a8c0(&DAT_0216edc4,0);
  if ((DAT_0216e4ec == 0x00) && (-1 < DAT_0216e4e8)) {
    iVar4 = (iVar3 + 0x28) * 0x10000 >> 0x10;
    iVar5 = (iVar2 + 10) * 0x10000 >> 0x10;
    FUN_0204a984(&DAT_0216edc4,0x1b,iVar4,iVar5);
    FUN_0204f41c((iVar4 + 10) * 0x10000 >> 0x10,(iVar5 + -4) * 0x10000 >> 0x10,
                 (int)DAT_0216e4e8,0);
    FUN_0204a984(&DAT_0216edc4,6,
                 (iVar3 + DAT_0216e4e8 * 5 + 0x1b) * 0x10000 >> 0x10,
                 (iVar2 + 0x15) * 0x10000 >> 0x10);
    return;
  }
  if (DAT_0216e4e8 < 0x00) {
    return;
  }
  if (DAT_0216e4e6 < DAT_0216e4e8) {
    DAT_0216e4e8 = DAT_0216e4e6;
  }
  iVar4 = (iVar2 + 3) * 0x10000 >> 0x10;
  iVar5 = (((iVar3 + 0x24) * 0x10000 >> 0x10) + 8) * 0x10000 >> 0x10;
  FUN_0204a984(&DAT_0216edc4,0x1c,iVar5,iVar4);
  FUN_0204f41c((iVar5 + 0x10) * 0x10000 >> 0x10,(iVar4 + 2) * 0x10000 >> 0x10,
               (int)DAT_0216e4e8,0);
  if ((int)DAT_0216e4e7 == (int)DAT_0216e4e8) {
    sVar8 = (short)iVar3 + 0x4d;
  }
  else {
    sVar8 = (short)iVar3 + 0x1c +
            (short)((uint)(DAT_0216e4e8 * DAT_0216e3b8) >> 8);
  }
  FUN_0204a984(&DAT_0216edc4,6,(int)sVar8,(iVar2 + 0x15) * 0x10000 >> 0x10);
  return;
}
