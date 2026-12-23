#pragma pseudocode raw

void FUN_0204e158(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  bool bVar14;
  
  FUN_0204eac4(0);
  if (DAT_0216e501 == -1) {
    return;
  }
  FUN_0204ac1c(&DAT_0216ed34);
  if (2 < DAT_0216e4c6) {
    return;
  }
  puVar6 = (undefined4 *)FUN_0204b108();
  switch(DAT_0216e348) {
  case 0x00:
    if (DAT_0216e3d8 == 0x01) {
      sVar4 = 0x78;
    }
    else {
      sVar4 = -(DAT_0216e502 & 0xff);
    }
    DAT_0216e500 = DAT_0216e500 + 1;
    bVar14 = (uint)DAT_0216e500 == (DAT_0216e500 / 3) * 3;
    if (((DAT_0216e4f4 == 0x00) && (DAT_02077a04 != 0)) &&
       (iVar10 = 0, *(char *)((int)puVar6 + 5) != 0x00)) {
      sVar11 = 4;
      sVar12 = 8;
      do {
        if (((*(byte *)*puVar6 & 0x10) == 0) || (iVar10 != 2)) {
          if (iVar10 == *(short *)((int)puVar6 + 0xe)) {
            *(char *)((int)puVar6 + iVar10 + 0x110) =
                 *(char *)((int)puVar6 + iVar10 + 0x110) + bVar14;
          }
          else if ((((*(byte *)*puVar6 & 0x80) == 0) ||
                   (*(short *)((int)puVar6 + 0xe) != 0)) ||
                  ((int)(uint)DAT_02099f30 <= iVar10)) {
            cVar3 = *(char *)((int)puVar6 + iVar10 + 0x110);
            if (cVar3 != 0x03) {
              *(char *)((int)puVar6 + iVar10 + 0x110) = cVar3 + bVar14;
            }
          }
          else {
            *(char *)((int)puVar6 + iVar10 + 0x110) =
                 *(char *)((int)puVar6 + iVar10 + 0x110) + bVar14;
          }
          if (5 < *(byte *)((int)puVar6 + iVar10 + 0x110)) {
            *(undefined1 *)((int)puVar6 + iVar10 + 0x110) = 0;
          }
          if ((*(byte *)*puVar6 & 0x20) == 0) {
            sVar1 = sVar11;
            if ((*(byte *)*puVar6 & 0x40) != 0) {
              if (iVar10 != *(short *)((int)puVar6 + 0xe)) goto LAB_0204e370;
              sVar1 = sVar12;
            }
            iVar8 = ((int)sVar1 - (int)*(short *)((int)puVar6 + 10)) * 0x10000
                    >> 0x10;
            if (((3 < iVar8) && (iVar8 < 0x16)) &&
               (iVar10 == *(short *)((int)puVar6 + 0xe))) {
              FUN_0204a8c0(&DAT_0216edc4,2);
              FUN_0204a984(&DAT_0216edc4,
                           *(undefined1 *)((int)puVar6 + iVar10 + 0x110),
                           (int)sVar4,(iVar8 * 8 + 1) * 0x10000 >> 0x10);
            }
          }
        }
LAB_0204e370:
        iVar10 = iVar10 + 1;
        sVar11 = sVar11 + 3;
        sVar12 = sVar12 + 5;
      } while (iVar10 < (int)(uint)*(byte *)((int)puVar6 + 5));
    }
    if (((&DAT_0216e50c)[DAT_0216e501 * 0x400] == 0x01) && (DAT_0216e3d4 != 0)
       ) {
      FUN_0204a8c0(&DAT_0216edc4,1);
      FUN_0204a984(&DAT_0216edc4,0x27,0,0xac);
    }
    break;
  case 0x01:
    goto LAB_0204e3d4;
  case 0x02:
LAB_0204e3d4:
    _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1b00;
    iVar10 = FUN_020558a0();
    if (iVar10 != 0) {
      uVar13 = (uint)DAT_0216e4d4;
      if (uVar13 < 0x10) {
        DAT_0216e4d4 = DAT_0216e4d4 + 1;
        sVar4 = (short)(char)(&DAT_02075d18)[uVar13];
        if (DAT_0216e348 != 0x01) {
          sVar4 = -(short)(char)(&DAT_02075d18)[uVar13];
        }
        DAT_0216e502 = DAT_0216e502 + sVar4;
      }
      else {
        DAT_0216e348 = 0x00;
        if (DAT_0216e354 == 0) {
          _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1f00;
        }
      }
    }
    break;
  case 0x03:
    _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1f00;
    DAT_0216e4d4 = DAT_0216e4d4 + 1;
    if (DAT_0216e4d4 != 0) {
      DAT_0216e4d4 = 0;
      DAT_0216e348 = 0;
      return;
    }
  }
  FUN_0203f16c(DAT_0216e502,0);
  if ((DAT_0216e348 == 0x00) && (uVar13 = 0, *(char *)((int)puVar6 + 5) != 0x00)
     ) {
    do {
      uVar7 = (uint)*(short *)((int)puVar6 + 0xe);
      bVar14 = uVar7 != uVar13;
      if (!bVar14) {
        uVar7 = (uint)*(byte *)(puVar6 + 1);
      }
      if (bVar14 || uVar7 != 1) {
LAB_0204e5d0:
        uVar7 = (uint)*(byte *)((int)puVar6 + uVar13 + 0x16);
        if (uVar7 != 0) {
          *(char *)((int)puVar6 + uVar13 + 0x16) = (char)((int)uVar7 >> 1);
        }
      }
      else {
        iVar8 = FUN_020484bc();
        iVar10 = 0;
        if (iVar8 != 0) {
          iVar10 = DAT_0216e4fc;
        }
        if (iVar8 == 0 || iVar10 == 0) goto LAB_0204e5d0;
        cVar3 = DAT_0216e3d8;
        if (DAT_0216e3d8 == 0x01) {
          cVar3 = DAT_0216e348;
        }
        if (DAT_0216e3d8 != 0x01 || cVar3 != 0x00) {
          bVar2 = *(byte *)((int)puVar6 + uVar13 + 0x16);
          if ((((bVar2 < 4) && (DAT_0216e348 == 0x00)) &&
              (*(byte *)((int)puVar6 + uVar13 + 0x16) = bVar2 + 1,
              3 < (byte)(bVar2 + 1))) && (DAT_0216e4f6 == -1)) {
            *(undefined1 *)((int)puVar6 + uVar13 + 0x16) = 4;
            puVar9 = (undefined2 *)FUN_0204b7f4();
            iVar10 = FUN_0204d354(*puVar9);
            if (iVar10 != 0) {
              puVar9 = (undefined2 *)FUN_0204b7f4();
              iVar10 = FUN_0204d364(*puVar9);
              if (iVar10 != 0) goto LAB_0204e5e4;
            }
            DAT_02077a0c = 0;
          }
        }
        else if (DAT_0216e4f6 != *(short *)((int)puVar6 + 0xe)) {
          puVar9 = (undefined2 *)FUN_0204b7f4();
          iVar10 = FUN_0204d364(*puVar9);
          if (iVar10 == 0) {
            DAT_02077a0c = 0;
            DAT_0216e4f6 = -1;
          }
        }
      }
LAB_0204e5e4:
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)(uint)*(byte *)((int)puVar6 + 5));
  }
  cVar3 = *(char *)(puVar6 + 1);
  if (cVar3 == 0x01) {
    if ((DAT_0216e348 == 0x00) && (iVar10 = FUN_0204ba04(), iVar10 != -1)) {
      if (DAT_0216e3d8 == 0x01) {
        uVar5 = 0xb8;
      }
      else {
        uVar5 = 0x40;
      }
      if (6 < *(byte *)((int)puVar6 + 5)) {
        if (0x00 < *(char *)((int)puVar6 + 7)) {
          FUN_0204abf0(&DAT_0216ed94,uVar5,0x14);
        }
        if ((int)*(char *)((int)puVar6 + 7) <
            (int)(*(byte *)((int)puVar6 + 5) - 1) / 6) {
          FUN_0204abf0(&DAT_0216edac,uVar5,0xac);
        }
      }
    }
  }
  else if (cVar3 == 0x02 || cVar3 == 0x03) {
    *(undefined1 *)(puVar6 + 1) = 1;
  }
  if (DAT_0216e3d8 == 0x01) {
    FUN_0204cc78((int)DAT_0216e501);
    return;
  }
  FUN_0204bdf8((int)DAT_0216e501);
  return;
}
