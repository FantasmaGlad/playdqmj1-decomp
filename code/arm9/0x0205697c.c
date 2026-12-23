#pragma pseudocode raw

void FUN_0205697c(void)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint uVar15;
  char cVar16;
  
  if (DAT_021710a3 == 0x00) {
    return;
  }
  FUN_020483e4(2);
  FUN_02054e8c();
  FUN_020095b0(0,&DAT_02170050,0x800);
  FUN_02007c80(&DAT_02170050,0x800);
  FUN_02004c34(&DAT_02170050,0,0x800);
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
  uVar6 = FUN_02056354(0);
  uVar7 = FUN_0205636c(0);
  FUN_02004e74(uVar6,0,uVar7);
  uVar6 = FUN_02056354(1);
  uVar7 = FUN_0205636c(1);
  FUN_02041ae0(uVar6,0,uVar7);
  switch(DAT_021710a3) {
  case 0x00:
  default:
switchD_02056a38_default:
    uVar6 = FUN_02056354(8);
    break;
  case 0x01:
    goto switchD_02056a38_default;
  case 0x02:
    uVar6 = FUN_02056354(9);
    break;
  case 0x03:
    uVar6 = FUN_02056354(10);
    break;
  case 0x04:
    uVar6 = FUN_02056354(0xb);
    break;
  case 0x05:
    uVar6 = FUN_02056354(0xc);
  }
  FUN_02009550(uVar6,&DAT_0216f850,0x600);
  FUN_02052824(0,&DAT_02170050,1,1);
  FUN_02052824(9,&DAT_02170050,2);
  iVar8 = FUN_02047dd8(*(undefined2 *)(DAT_021710e0 + 0xc));
  FUN_02052e94(0,0xaf,((*(ushort *)(iVar8 + 4) & 0xff) >> 4) + 2,0);
  FUN_02053060(0,DAT_021710e0,1,0);
  FUN_02052e94(0,0xaf,*(int *)(DAT_021710e0 + 0x10) + 0xbU & 0xffff,10);
  FUN_02052e94(0,0xaf,0xe,0x12);
  FUN_02052e94(0,0xaf,*(byte *)(DAT_021710e0 + 0xe) + 0x17,0x17);
  if (*(char *)(DAT_021710e0 + 0x14) != 0x00) {
    FUN_02052e94(0,0xaf,0x21,0x1a);
    FUN_02053498(0,*(undefined1 *)(DAT_021710e0 + 0x14),1,0x1b);
  }
  if (*(char *)(DAT_021710e0 + 0x70) == 0x05) {
    uVar6 = FUN_02056354(0x10);
    FUN_02053674(uVar6,0xd,1,1);
  }
  FUN_02046ff0(&DAT_0216f810,
               *(undefined4 *)
                (&DAT_021697bc + (uint)*(ushort *)(DAT_021710e0 + 0xc) * 4));
  DAT_0216f810 = FUN_02067310(DAT_0216f810);
  FUN_02053060(0,&DAT_0216f810,0,1);
  FUN_02052e94(0,0xaf,0xf,0);
  if (*(byte *)(DAT_021710e0 + 0x73) <= *(byte *)(DAT_021710e0 + 0x72)) {
    FUN_02052e94(0,0xaf,0x22,3);
  }
  FUN_02053498(0,*(undefined1 *)(DAT_021710e0 + 0x72),1,4);
  FUN_02052e94(0,0xaf,0x10,7);
  FUN_02053498(0,*(undefined2 *)(DAT_021710e0 + 0x80),0,0xc);
  FUN_02052e94(0,0xaf,1,0xd);
  FUN_02053498(0,*(undefined2 *)(DAT_021710e0 + 0x82),0,0x10);
  FUN_02052e94(0,0xaf,0x11,0x12);
  FUN_02053498(0,*(undefined2 *)(DAT_021710e0 + 0x84),0,0x17);
  FUN_02052e94(0,0xaf,1,0x18);
  FUN_02053498(0,*(undefined2 *)(DAT_021710e0 + 0x86),0,0x1b);
  switch(DAT_021710a3) {
  case 0x00:
    break;
  case 0x01:
    DAT_021710a2 = 0x00;
    FUN_02052824(1,&DAT_02170050,1,6);
    FUN_02052824(2,&DAT_02170050);
    FUN_02052e94(2,0x89,0x77);
    FUN_02053498(2,*(undefined2 *)(DAT_021710e0 + 0x88),0,10);
    FUN_02052e94(2,0x89,0x78,0);
    FUN_02053498(2,*(undefined2 *)(DAT_021710e0 + 0x8a),0,10);
    FUN_02052e94(2,0x89,0x79,0);
    FUN_02053498(2,*(undefined2 *)(DAT_021710e0 + 0x8c),0,10);
    FUN_02052e94(2,0x89,0x7a,0);
    FUN_02053498(2,*(undefined2 *)(DAT_021710e0 + 0x8e),0,10);
    FUN_02052824(3,&DAT_02170050);
    if (*(byte *)(DAT_021710e0 + 0x9f) == 0) {
      FUN_02052e94(3,0x8a,0xf,0xd);
    }
    else {
      FUN_02046ff0(&DAT_0216f810,
                   *(undefined4 *)
                    (&DAT_02168f44 + (uint)*(byte *)(DAT_021710e0 + 0x9f) * 4));
      DAT_0216f810 = FUN_02067310(DAT_0216f810);
      uVar3 = FUN_02053fb8(3,0xd,0);
      FUN_02052d18(3,&DAT_0216f810,uVar3);
    }
    FUN_02052824(4,&DAT_02170050,1,0xf);
    iVar8 = 0;
    do {
      if (*(char *)(DAT_021710e0 + iVar8 + 0xa0) != 0x00) {
        iVar13 = FUN_020492f8();
        if ((ushort)*(byte *)(DAT_021710e0 + iVar8 + 0xa3) ==
            *(ushort *)(iVar13 + 2)) {
          FUN_02052e94(4,0xaf,0x22,0);
        }
        FUN_02052e94(4,6,*(undefined1 *)(DAT_021710e0 + iVar8 + 0xa0),1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    FUN_02052824(5,&DAT_02170050,1,0x14);
    FUN_02052e94(5,0xb0,0xf);
    FUN_02053498(5,*(undefined4 *)(DAT_021710e0 + 0x90),0,0xc);
    FUN_02052410(1);
    FUN_02052e94(5,0xb0,0x10,0);
    FUN_02052410(0);
    if (*(byte *)(DAT_021710e0 + 0x72) < *(byte *)(DAT_021710e0 + 0x73)) {
      iVar8 = FUN_0205aa4c(DAT_021710e0 + 0x15);
      FUN_02053498(5,iVar8 - *(int *)(DAT_021710e0 + 0x90),0,0xc);
    }
    else {
      FUN_02053498(5,0,0,0xc);
    }
    break;
  case 0x02:
    FUN_02058480();
    FUN_02052824(1,&DAT_02170050,1,6);
    iVar8 = (int)DAT_02171098;
    if (iVar8 == 0) {
      FUN_02052824(2,&DAT_02170050);
    }
    else {
      bVar14 = false;
      iVar13 = (short)DAT_021710a2 * 0xe;
      iVar10 = iVar13 + 0xe;
      if (iVar8 <= iVar13 + 0xe) {
        iVar10 = iVar8;
      }
      FUN_02052824(2,&DAT_02170050);
      iVar8 = iVar13 + 7;
      while (iVar13 < iVar8) {
        iVar11 = iVar13;
        if (bVar14) {
          iVar11 = iVar13 + 7;
        }
        uVar3 = (&DAT_0217105c)[iVar11];
        if (!bVar14) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0xf;
        }
        if (iVar11 < iVar10) {
          sVar4 = FUN_020486d4(uVar3);
          FUN_02052e94(2,0xaf,sVar4 + 0x11,iVar9);
          FUN_02052e94(2,4,uVar3,iVar9 + 1);
        }
        bVar14 = (bool)(bVar14 ^ 1);
        if (!bVar14) {
          iVar13 = iVar13 + 1;
        }
      }
    }
    break;
  case 0x03:
    DAT_021710a2 = 0x00;
    FUN_02052824(1,&DAT_02170050,1);
    iVar8 = 0;
    do {
      bVar2 = *(byte *)(DAT_021710e0 + iVar8 + 0xca);
      if ((bVar2 != 0) && (bVar2 < 0x1c)) {
        FUN_02052e94(1,10,bVar2,1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x28);
    FUN_02052824(2,&DAT_02170050,1,0xd);
    iVar10 = 0;
    iVar13 = 1;
    iVar8 = DAT_021710e0;
    do {
      iVar13 = iVar13 + 1;
      if (*(char *)(iVar8 + 0x51) == 0x05) {
        iVar10 = iVar10 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar13 < 0x1c);
    if (iVar10 < 0x17) {
      bVar14 = true;
      bVar2 = 1;
      iVar13 = 1;
      iVar8 = DAT_021710e0;
      do {
        if (*(char *)(iVar8 + 0x51) != 0x05) {
          bVar14 = false;
          break;
        }
        iVar13 = iVar13 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar13 < 7);
      if (bVar14) {
        FUN_02052e94(2,0xa1,0xd9);
        bVar2 = 2;
        uVar15 = 7;
      }
      else {
        uVar15 = 1;
      }
      if (uVar15 < 0x1c) {
        do {
          uVar12 = (uint)*(byte *)(DAT_021710e0 + uVar15 + 0x50);
          if (uVar12 != 1) {
            FUN_02052e94(2,0xa1,uVar12 + (uVar15 - 1) * 8 & 0xffff,1);
            bVar2 = bVar2 + 1;
            if (8 < bVar2) break;
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < 0x1c);
      }
    }
    else {
      FUN_02052e94(2,0xa1,0xd8);
    }
    break;
  case 0x04:
    FUN_02058480();
    cVar16 = 0x00;
    if (-1 < DAT_021710a2) {
      iVar8 = DAT_021710e0 + DAT_021710a2;
      do {
        cVar16 = *(char *)(iVar8 + 0xa0);
        if (cVar16 != 0x00) break;
        iVar8 = iVar8 + -1;
        DAT_021710a2 = DAT_021710a2 + -1;
      } while (-1 < DAT_021710a2);
    }
    if (cVar16 != 0x00) {
      FUN_02052824(1,&DAT_02170050,1,6);
      FUN_02052824(2,&DAT_02170050);
      iVar8 = FUN_020492f8(*(undefined1 *)(DAT_021710e0 + DAT_021710a2 + 0xa0));
      if ((ushort)*(byte *)(DAT_021710e0 + DAT_021710a2 + 0xa3) ==
          *(ushort *)(iVar8 + 2)) {
        FUN_02052ba8(2,0xaf,0x22);
      }
      FUN_02052b5c(2,6,cVar16,1);
      FUN_02052824(3,&DAT_02170050,1,10);
      bVar14 = false;
      iVar13 = 0;
      iVar8 = DAT_021710e0;
      do {
        if (*(char *)(iVar8 + 0xca) == 0x1a) {
          bVar14 = true;
          break;
        }
        iVar13 = iVar13 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar13 < 0x28);
      iVar8 = 0;
      if (*(char *)(DAT_021710e0 + DAT_021710a2 + 0xa6) != 0x00) {
        iVar13 = 0;
        do {
          iVar10 = FUN_020492f8(cVar16);
          sVar4 = *(short *)(iVar10 + iVar13 + 0x2c);
          iVar10 = FUN_020492f8(cVar16);
          cVar1 = *(char *)(iVar10 + iVar8 * 4 + 0xa4);
          if (sVar4 == 0) {
            if (cVar1 != 0x00) {
              if ((cVar1 == 0x19) && (bVar14)) {
                FUN_02052410(4);
              }
              FUN_02052e94(3,10,cVar1,0);
              FUN_02052410(0);
              FUN_02052410(0);
            }
          }
          else {
            iVar10 = FUN_020584dc((int)sVar4);
            if (iVar10 == 0) {
              FUN_02052410(4);
            }
            sVar5 = FUN_020486d4(sVar4);
            FUN_02052e94(3,0xaf,sVar5 + 0x11,0);
            FUN_02052e94(3,4,sVar4,1);
            FUN_02052410(0);
          }
          iVar8 = iVar8 + 1;
          iVar13 = iVar13 + 0xc;
        } while (iVar8 < (int)(uint)*(byte *)(DAT_021710e0 + DAT_021710a2 + 0xa6
                                             ));
      }
    }
    break;
  case 0x05:
    FUN_02056880();
    DAT_021710a2 = 0x00;
    FUN_02052824(1,&DAT_02170050,1,6);
    FUN_02047dd8(*(undefined2 *)(DAT_021710e0 + 0xc));
    FUN_02052824(2,&DAT_02170050,1,0xf);
    FUN_02052d18(2,DAT_021710e0,1);
    FUN_02053060(2,DAT_021710e0 + 0xf8,0,1);
    if (*(short *)(DAT_021710e0 + 0x104) == 0) {
      uVar6 = FUN_02056354(0x10);
      FUN_02053674(uVar6,0x11,8,0);
    }
    else {
      if (*(short *)(DAT_021710e0 + 0x134) == 0) {
        uVar6 = FUN_02056354(0x10);
        FUN_02053674(uVar6,0x11,8,0);
      }
      FUN_02047dd8(*(undefined2 *)(DAT_021710e0 + 0x104));
      FUN_02052824(3,&DAT_02170050,0xf,0xc);
      FUN_02052d18(3,DAT_021710e0 + 0x106,1);
      FUN_02053060(3,DAT_021710e0 + 0x111,0,1);
    }
    if (*(short *)(DAT_021710e0 + 0x11c) == 0) {
      uVar6 = FUN_02056354(0x10);
      FUN_02053674(uVar6,0x11,0xe,0);
    }
    else {
      if (*(short *)(DAT_021710e0 + 0x164) == 0) {
        uVar6 = FUN_02056354(0x10);
        FUN_02053674(uVar6,0x11,0xe,0);
      }
      FUN_02047dd8(*(undefined2 *)(DAT_021710e0 + 0x11c));
      FUN_02052824(4,&DAT_02170050,0xf,0x12);
      FUN_02052d18(4,DAT_021710e0 + 0x11e,1);
      FUN_02053060(4,DAT_021710e0 + 0x129,0,1);
    }
  }
  DAT_021710a8 = 1;
  FUN_02056584(0xfffffffc);
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x1700;
  FUN_020562d4(0);
  return;
}
