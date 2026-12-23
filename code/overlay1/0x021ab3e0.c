#pragma pseudocode raw

void FUN_021ab3e0(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  puVar5 = &DAT_02099e04;
  uVar9 = (uint)DAT_02099f30;
  iVar4 = 0;
  local_40 = DAT_0221e402 + 3;
  if (uVar9 != 0) {
    puVar7 = &DAT_0221ba98;
    puVar8 = &DAT_0221ba9c;
    do {
      uVar1 = puVar5[0x12e];
      iVar4 = iVar4 + 1;
      *puVar7 = uVar1;
      *puVar8 = uVar1;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar4 < (int)uVar9);
  }
  DAT_0221ba96 = 0xff;
  DAT_0221ba95 = 0xff;
  FUN_02042330();
  FUN_02042568();
  FUN_0203589c(DAT_0221e402,0x10);
  FUN_020466e0(1,0x6000800,&DAT_0209b5d0,DAT_0221d3d0);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar4 = 0;
  iVar12 = 0;
  iVar11 = 0;
  local_3c = 0;
  local_38 = 0;
  iVar10 = 0;
  uVar6 = (uint)DAT_0221e402;
  uVar9 = uVar6 + DAT_0221e404;
  if (uVar6 < uVar9) {
    puVar5 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        local_30 = local_30 + (uint)*(ushort *)(puVar5 + 0x98);
        iVar4 = iVar4 + 1;
        local_34 = local_34 + (uint)*(ushort *)(puVar5 + 0x96);
      }
      puVar5 = puVar5 + 0x1f8;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)uVar9);
  }
  uVar9 = (uint)DAT_0221e403;
  uVar6 = uVar9 + DAT_0221e405;
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    if (uVar9 < uVar6) {
      puVar5 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (puVar5[0x82] == 0x00) {
          iVar10 = iVar10 + 1;
          iVar11 = iVar11 + (uint)*(ushort *)(puVar5 + 0x98);
          iVar12 = iVar12 + (uint)*(ushort *)(puVar5 + 0x96);
        }
        puVar5 = puVar5 + 0x1f8;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < (int)uVar6);
    }
  }
  else if (uVar9 < uVar6) {
    puVar5 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        iVar12 = iVar12 + (uint)*(ushort *)(puVar5 + 0x96);
        iVar11 = iVar11 + (uint)*(ushort *)(puVar5 + 0x98);
        iVar10 = iVar10 + 1;
        (&DAT_0216f808)[uVar9 & 3] = 0;
      }
      if (puVar5[0x82] == 0x01) {
        if (DAT_0221e400 == 0x00) {
          FUN_0203aea0(*(undefined2 *)(puVar5 + 0x20));
        }
        iVar2 = FUN_021a863c((int)(uint)DAT_0221e402 >> 2);
        if ((iVar2 == 0) ||
           (uVar9 != (byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2])) {
          (&DAT_0216f808)[uVar9 & 3] = 1;
        }
        else {
          (&DAT_0216f808)[uVar9 & 3] = 2;
        }
      }
      else if (puVar5[0x82] == -2) {
        local_38 = local_38 + 1;
        (&DAT_0216f808)[uVar9 & 3] = 0;
      }
      puVar5 = puVar5 + 0x1f8;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < (int)uVar6);
  }
  if (iVar4 != 0) {
    uVar3 = FUN_020273e8(local_30 * 100,local_34);
    local_2c = FUN_020273e8(uVar3,iVar4);
  }
  if (iVar10 != 0) {
    uVar3 = FUN_020273e8(iVar11 * 100,iVar12);
    local_3c = FUN_020273e8(uVar3,iVar10);
  }
  if (((*(int *)((int)&DAT_0221e53c + (DAT_0221e402 & 0xfffffffc)) == 0) &&
      (*(int *)((int)&DAT_0221e53c + (DAT_0221e403 & 0xfffffffc)) == 0)) &&
     (iVar11 = FUN_021a863c((int)(uint)DAT_0221e402 >> 2),
     iVar11 != 0 && iVar4 != 0)) {
    uVar9 = (uint)DAT_0221e403;
    uVar6 = uVar9 + DAT_0221e405;
    DAT_0221e576 = 6;
    DAT_0221e43c = 0x10;
    if (uVar6 <= uVar9) {
      return;
    }
    puVar5 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if ((puVar5[0x82] == 0x00) &&
         ((uVar9 & 0xff) !=
          (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2])) {
        FUN_021c72e8(uVar9 & 0xff,0);
      }
      uVar9 = uVar9 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar9 < (int)uVar6);
    return;
  }
  if (DAT_0221e400 == 0x40) {
    iVar11 = *(int *)((int)&DAT_0221e544 + (DAT_0221e402 & 0xfffffffc));
    if ((iVar11 != 0) ||
       (*(int *)((int)&DAT_0221e544 + (DAT_0221e403 & 0xfffffffc)) != 0)) {
      if (iVar11 == 0) {
        if (*(int *)((int)&DAT_0221e544 + (DAT_0221e403 & 0xfffffffc)) != 0) {
          local_40 = DAT_0221e402 + 3;
          DAT_0221e43c = 0x13;
          FUN_0203589c(DAT_0221e403 + 3,0);
          FUN_020363c4(0);
        }
      }
      else {
        local_40 = DAT_0221e403 + 3;
        DAT_0221e43c = 0x23;
        FUN_0203589c(DAT_0221e402 + 3,0);
        FUN_020363c4(0);
      }
      FUN_0203589c(local_40,0x20);
      FUN_020363a8(0x20);
      FUN_02035d04(1,4,0x61,2);
      FUN_020425cc(2);
      FUN_021c39b8(0xb,local_40 & 0xff);
      FUN_021c6f04(local_40,1);
      return;
    }
    if ((iVar4 < 1) && (0 < iVar10)) {
      uVar9 = DAT_0221e403 + 3;
      DAT_0221e43c = 0x20;
      FUN_0203589c(uVar9);
      FUN_020363a8(0);
      FUN_020363c4(0x20);
      FUN_02035d04(1,4,0x60,2);
      FUN_020425cc(2);
      FUN_021c39b8(0xb,uVar9 & 0xff);
      FUN_021c6f04(uVar9,1);
      return;
    }
    if ((0 < iVar4) && (iVar10 < 1)) {
      uVar9 = DAT_0221e402 + 3;
      DAT_0221e43c = 0x10;
      FUN_0203589c(uVar9,0x20);
      FUN_020363a8(0x20);
      FUN_020363c4(0);
      FUN_02035d04(1,4,0x60,2);
      FUN_020425cc(2);
      FUN_021c39b8(0xb,uVar9 & 0xff);
      FUN_021c6f04(uVar9,1);
      return;
    }
    if (iVar4 < iVar10) {
      uVar9 = DAT_0221e403 + 3;
      DAT_0221e43c = 0x22;
      FUN_0203589c(uVar9,0x20);
      FUN_020363a8(0);
      FUN_020363c4(0x20);
      FUN_02035d04(1,4,0x62,2);
      FUN_020425cc(2);
      FUN_021c39b8(0xb,uVar9 & 0xff);
      FUN_021c6f04(uVar9,1);
      return;
    }
    if (iVar10 < iVar4) {
      uVar9 = DAT_0221e402 + 3;
      DAT_0221e43c = 0x12;
      FUN_0203589c(uVar9,0x20);
      FUN_020363a8(0x20);
      FUN_020363c4(0);
      FUN_02035d04(1,4,0x62,2);
      FUN_020425cc(2);
      FUN_021c39b8(0xb,uVar9 & 0xff);
      FUN_021c6f04(uVar9,1);
      return;
    }
    if (iVar4 != iVar10) {
      return;
    }
    if (local_3c < local_2c) {
      uVar9 = DAT_0221e403 + 3;
      DAT_0221e43c = 0x22;
      FUN_0203589c(uVar9,0x20);
      FUN_020363a8(0);
      FUN_020363c4(0x20);
      FUN_02035d04(1,4,0x62,2);
      FUN_020425cc(2);
      FUN_021c39b8(0xb,uVar9 & 0xff);
      FUN_021c6f04(uVar9,1);
      return;
    }
    if (local_2c < local_3c) {
      uVar9 = DAT_0221e402 + 3;
      DAT_0221e43c = 0x12;
      FUN_0203589c(uVar9,0x20);
      FUN_020363a8(0x20);
      FUN_020363c4(0);
      FUN_02035d04(1,4,0x62,2);
      FUN_020425cc(2);
      FUN_021c39b8(0xb,uVar9 & 0xff);
      FUN_021c6f04(uVar9,1);
      return;
    }
    uVar9 = FUN_02035830();
    if ((uVar9 & 1) == 0) {
      DAT_0221e43c = 0x12;
      uVar9 = DAT_0221e402 + 3;
      FUN_0203589c(uVar9,0x20);
      FUN_020363a8(0x20);
      FUN_020363c4(0);
      FUN_02035d04(1,4,0x62,2);
      FUN_020425cc(2);
      FUN_021c39b8(0xb,uVar9 & 0xff);
      FUN_021c6f04(uVar9,1);
      return;
    }
    DAT_0221e43c = 0x22;
    uVar9 = DAT_0221e403 + 3;
    FUN_0203589c(uVar9,0x20);
    FUN_020363a8(0);
    FUN_020363c4(0x20);
    FUN_02035d04(1,4,0x62,2);
    FUN_020425cc(2);
    FUN_021c39b8(0xb,uVar9 & 0xff);
    FUN_021c6f04(uVar9,1);
    return;
  }
  if (DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02) {
    iVar11 = 0;
    if (DAT_0221e400 == -0x80) {
      iVar11 = 0x20;
    }
    FUN_021c39b8(10,DAT_0221e402);
    FUN_0203589c(DAT_0221e403 + 3,0);
    FUN_0203589c(DAT_0221e402 + 3,0x20);
    FUN_020363e0(0);
    if (*(int *)((int)&DAT_0221e544 + (DAT_0221e402 & 0xfffffffc)) != 0) {
      DAT_0221e43c = 0x23;
      FUN_02035d04(1,4,iVar11 + 0x53,2);
      FUN_020425cc(3);
      FUN_021c6f04(local_40,3);
      return;
    }
    uVar9 = DAT_0221e403 & 0xfffffffc;
    if (*(int *)((int)&DAT_0221e544 + uVar9) != 0) {
      DAT_0221e43c = 0x13;
      FUN_02035d04(1,4,iVar11 + 0x52,2);
      FUN_020425cc(8);
      FUN_021c6f04(local_40,1);
      return;
    }
    iVar12 = *(int *)((int)&DAT_0221e53c + (DAT_0221e402 & 0xfffffffc));
    bVar13 = iVar12 == 0;
    if (bVar13) {
      iVar12 = *(int *)((int)&DAT_0221e53c + uVar9);
    }
    if (!bVar13 || iVar12 != 0) {
      FUN_0203589c(DAT_0221e403 + 3,0);
      FUN_0203589c(local_40,0x20);
      iVar4 = *(int *)((int)&DAT_0221e53c + (DAT_0221e402 & 0xfffffffc));
      if ((iVar4 != 0) &&
         (*(int *)((int)&DAT_0221e53c + (DAT_0221e403 & 0xfffffffc)) == 0)) {
        DAT_0221e43c = 0x24;
        FUN_02035d04(1,4,iVar11 + 0x58,2);
        FUN_020425cc(3);
        FUN_021c6f04(local_40,3);
        return;
      }
      if ((iVar4 == 0) &&
         (*(int *)((int)&DAT_0221e53c + (DAT_0221e403 & 0xfffffffc)) != 0)) {
        DAT_0221e43c = 0x14;
        FUN_02035d04(1,4,iVar11 + 0x57,2);
        FUN_020425cc(8);
        FUN_021c6f04(local_40,1);
        return;
      }
      if (iVar4 == 0) {
        return;
      }
      if (*(int *)((int)&DAT_0221e53c + (DAT_0221e403 & 0xfffffffc)) == 0) {
        return;
      }
      DAT_0221e43c = 0x84;
      FUN_02035d04(1,4,iVar11 + 0x59,2);
      FUN_020425cc(2);
      FUN_021c6f04(local_40,3);
      return;
    }
    if ((iVar4 < 1) && (0 < iVar10)) {
      DAT_0221e43c = 0x20;
      FUN_02035d04(1,4,iVar11 + 0x51,2);
      FUN_020425cc(3);
      FUN_021c6f04(local_40,3);
      return;
    }
    if ((0 < iVar4) && (iVar10 < 1)) {
      DAT_0221e43c = 0x10;
      FUN_02035d04(1,4,iVar11 + 0x50,2);
      FUN_020425cc(8);
      FUN_021c6f04(local_40,1);
      return;
    }
    if (iVar4 < iVar10) {
      DAT_0221e43c = 0x22;
      FUN_02035d04(1,4,iVar11 + 0x55,2);
      FUN_020425cc(3);
      FUN_021c6f04(local_40,3);
      return;
    }
    if (iVar10 < iVar4) {
      DAT_0221e43c = 0x12;
      FUN_02035d04(1,4,iVar11 + 0x54,2);
      FUN_020425cc(8);
      FUN_021c6f04(local_40,1);
      return;
    }
    if (iVar4 != iVar10) {
      return;
    }
    if (local_3c < local_2c) {
      DAT_0221e43c = 0x22;
      FUN_02035d04(1,4,iVar11 + 0x55,2);
      FUN_020425cc(3);
      FUN_021c6f04(local_40,3);
      return;
    }
    if (local_2c < local_3c) {
      DAT_0221e43c = 0x12;
      FUN_02035d04(1,4,iVar11 + 0x54,2);
      FUN_020425cc(8);
      FUN_021c6f04(local_40,1);
      return;
    }
    DAT_0221e43c = 0x80;
    FUN_02035d04(1,4,iVar11 + 0x56,2);
    FUN_020425cc(2);
    FUN_021c6f04(local_40,3);
    return;
  }
  if (DAT_0221e400 != 0x41) {
    FUN_021c39b8(10,DAT_0221e402);
    if ((*(int *)((int)&DAT_0221e53c + (DAT_0221e402 & 0xfffffffc)) != 0) &&
       (*(int *)((int)&DAT_0221e53c + (DAT_0221e403 & 0xfffffffc)) == 0)) {
      DAT_0221e43c = 0x24;
      FUN_0203589c(local_40,0x20);
      FUN_02035d04(1,4,10,2);
      FUN_020425cc(3);
      FUN_021c6f04(local_40,3);
      return;
    }
    if ((iVar4 == 0) || (iVar4 < iVar10)) {
      DAT_0221e43c = 0x20;
      if ((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
          DAT_0221e400 == 0x21) {
        FUN_0203589c(DAT_0221e402 + 3,0x20);
        FUN_020363a8(0x20);
        FUN_02035d04(1,4,7,2);
      }
      else {
        FUN_02035d04(1,4,0,2);
      }
      FUN_020425cc(3);
      FUN_021c6f04(local_40,3);
      return;
    }
    if ((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
        DAT_0221e400 == 0x21) {
      FUN_0203589c(DAT_0221e403 + 3,0);
      FUN_0203589c(DAT_0221e402 + 3,0x20);
      FUN_020363c4(0);
      FUN_020363a8(0x20);
      if (local_38 == DAT_0221e405) {
        DAT_0221e43c = 0x10;
        FUN_02035d04(1,4,9,2);
      }
      else {
        DAT_0221e43c = 0x10;
        bVar13 = DAT_0221ba8c == 0;
        iVar4 = DAT_0221ba8c;
        if (bVar13) {
          iVar4 = DAT_0221ba84;
        }
        bVar14 = bVar13 && iVar4 == 0;
        if (bVar13 && iVar4 == 0) {
          bVar14 = DAT_0221ba74 == 0;
        }
        if (bVar14) {
          FUN_02035d04(1,4,8,2);
        }
        else {
          FUN_02035d04(1,4,0x1f,2);
        }
      }
    }
    else {
      FUN_02043d40(0,1,DAT_0221e3f8,0);
      FUN_0203637c(DAT_0221e403);
      FUN_0203589c(DAT_0221e402 + 3,0x10);
      uVar9 = (uint)DAT_0221e405;
      DAT_0221e43c = 0x10;
      if (local_38 == uVar9) {
        if (uVar9 < 2) {
          FUN_02035d04(1,4,4,2);
        }
        else {
          iVar4 = FUN_021aafec();
          if (iVar4 == 0) {
            FUN_02035d04(1,4,6,2);
          }
          else {
            FUN_02035d04(1,4,5,2);
          }
        }
      }
      else if (uVar9 < 2) {
        bVar13 = DAT_0221ba8c == 0;
        iVar4 = DAT_0221ba8c;
        if (bVar13) {
          iVar4 = DAT_0221ba84;
        }
        bVar14 = bVar13 && iVar4 == 0;
        if (bVar13 && iVar4 == 0) {
          bVar14 = DAT_0221ba74 == 0;
        }
        if (bVar14) {
          FUN_02035d04(1,4,1,2);
        }
        else {
          FUN_02035d04(1,4,0x1c,2);
        }
      }
      else {
        iVar4 = FUN_021aafec();
        if (iVar4 == 0) {
          bVar13 = DAT_0221ba8c == 0;
          iVar4 = DAT_0221ba8c;
          if (bVar13) {
            iVar4 = DAT_0221ba84;
          }
          bVar14 = bVar13 && iVar4 == 0;
          if (bVar13 && iVar4 == 0) {
            bVar14 = DAT_0221ba74 == 0;
          }
          if (bVar14) {
            FUN_02035d04(1,4,3,2);
          }
          else {
            FUN_02035d04(1,4,0x1e,2);
          }
        }
        else {
          bVar13 = DAT_0221ba8c == 0;
          iVar4 = DAT_0221ba8c;
          if (bVar13) {
            iVar4 = DAT_0221ba84;
          }
          bVar14 = bVar13 && iVar4 == 0;
          if (bVar13 && iVar4 == 0) {
            bVar14 = DAT_0221ba74 == 0;
          }
          if (bVar14) {
            FUN_02035d04(1,4,2,2);
          }
          else {
            FUN_02035d04(1,4,0x1d,2);
          }
        }
      }
    }
    FUN_020425cc(2);
    FUN_021c6f04(local_40,1);
    return;
  }
  FUN_0203589c(DAT_0221e403 + 3,0);
  FUN_020363c4(0);
  iVar11 = DAT_0221e402 + 3;
  FUN_0203589c(iVar11,0x20);
  FUN_020363a8(0x20);
  FUN_021c39b8(10,DAT_0221e402);
  if ((*(int *)((int)&DAT_0221e53c + (DAT_0221e402 & 0xfffffffc)) != 0) &&
     (*(int *)((int)&DAT_0221e53c + (DAT_0221e403 & 0xfffffffc)) == 0)) {
    DAT_0221e43c = 0x24;
    FUN_0203589c(iVar11,0x20);
    FUN_02035d04(1,4,10,2);
    FUN_020425cc(3);
    FUN_021c6f04(iVar11,3);
    return;
  }
  iVar12 = *(int *)((int)&DAT_0221e544 + (DAT_0221e402 & 0xfffffffc));
  if ((iVar12 != 0) ||
     (*(int *)((int)&DAT_0221e544 + (DAT_0221e403 & 0xfffffffc)) != 0)) {
    uVar9 = (uint)DAT_0221e403;
    if (iVar12 != 0) {
      DAT_0221e43c = 0x23;
      FUN_0203589c(DAT_0221e402 + 3,0);
      FUN_0203589c(uVar9 + 3,0x20);
      FUN_020363a8(0);
      FUN_020363c4(0x20);
      FUN_02035d04(1,4,0x61,2);
      uVar9 = (uint)DAT_0221e402;
      FUN_020425cc(3);
      FUN_021c6f04(uVar9 + 3,3);
      return;
    }
    if (*(int *)((int)&DAT_0221e544 + (uVar9 & 0xfffffffc)) == 0) {
      return;
    }
    uVar6 = (uint)DAT_0221e402;
    DAT_0221e43c = 0x13;
    FUN_0203589c(uVar9 + 3,0);
    FUN_0203589c(uVar6 + 3,0x20);
    FUN_020363a8(0x20);
    FUN_020363c4(0);
    FUN_02035d04(1,4,0x61,2);
    FUN_020425cc(2);
    FUN_021c6f04(uVar6 + 3,1);
    return;
  }
  if ((iVar4 < 1) && (0 < iVar10)) {
    DAT_0221e43c = 0x20;
    FUN_020363a8();
    FUN_020363c4(0);
    FUN_02035d04(1,4,99,2);
    uVar9 = (uint)DAT_0221e402;
    FUN_020425cc(3);
    FUN_021c6f04(uVar9 + 3,3);
    return;
  }
  if ((0 < iVar4) && (iVar10 < 1)) {
    DAT_0221e43c = 0x10;
    FUN_020363a8(0x20);
    FUN_020363c4(0);
    FUN_02035d04(1,4,0x60,2);
    FUN_020425cc(2);
    FUN_021c6f04(iVar11,1);
    return;
  }
  if (iVar4 < iVar10) {
    DAT_0221e43c = 0x22;
    FUN_020363a8(0x20);
    FUN_020363c4(0);
    FUN_02035d04(1,4,99,2);
    uVar9 = (uint)DAT_0221e402;
    FUN_020425cc(3);
    FUN_021c6f04(uVar9 + 3,3);
    return;
  }
  if (iVar10 < iVar4) {
    DAT_0221e43c = 0x12;
    FUN_020363a8(0x20);
    FUN_020363c4(0);
    FUN_02035d04(1,4,0x62,2);
    FUN_020425cc(2);
    FUN_021c6f04(iVar11,1);
    return;
  }
  if (iVar4 != iVar10) {
    return;
  }
  if (local_3c < local_2c) {
    DAT_0221e43c = 0x22;
    FUN_020363a8(0x20);
    FUN_020363c4(0);
    FUN_02035d04(1,4,99,2);
    uVar9 = (uint)DAT_0221e402;
    FUN_020425cc(3);
    FUN_021c6f04(uVar9 + 3,3);
    return;
  }
  if (local_3c < local_2c) {
    return;
  }
  DAT_0221e43c = 0x12;
  FUN_020363a8(0x20);
  FUN_020363c4(0);
  FUN_02035d04(1,4,0x62,2);
  FUN_020425cc(2);
  FUN_021c6f04(iVar11,1);
  return;
}
