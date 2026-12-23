#pragma pseudocode raw

void FUN_02215de4(void)

{
  ushort uVar1;
  char cVar2;
  longlong lVar3;
  ushort *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  char unaff_r8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  
  switch(DAT_022208fc) {
  case 0x00:
    return;
  case 0x01:
    uVar5 = FUN_02212d60(7);
    FUN_02053674(uVar5,(0x1f - DAT_022208fb) * 0x10000 >> 0x10,2,2);
    uVar5 = FUN_02212d60(7);
    FUN_02053674(uVar5,(0x1e - DAT_022208fb) * 0x10000 >> 0x10,2,2);
    DAT_022208fb = DAT_022208fb + 0x02;
    DAT_022208f2 = (0x11 - DAT_022208fb) * 8;
    if (DAT_022208fb == 0x11) {
      DAT_022208fc = 0x02;
      uVar5 = FUN_02212d60(7);
      FUN_02053674(uVar5,0xe,2,2);
      FUN_02215d6c();
    }
    break;
  case 0x02:
    iVar9 = FUN_02215c60();
    if (iVar9 == 1) {
      puVar4 = (ushort *)FUN_02215c74();
      uVar1 = *puVar4;
      if (uVar1 < 0x78) {
        DAT_022208f5 = 0xfe;
        return;
      }
      if (((0x78 < uVar1) && (uVar1 < 0xe8)) &&
         ((int)DAT_022208fa ==
          ((int)DAT_022208f9 + ((int)((puVar4[1] - 0x20) * 0x100000) >> 0x18)) *
          0x1000000 >> 0x18)) {
        if (*(int *)(&DAT_02220904 + DAT_022208fa * 8) != 0) {
          DAT_022208f5 = DAT_022208fa;
          if (DAT_02220bf6 == 0x04) {
            DAT_0221e43f = DAT_022208fa;
          }
          return;
        }
        FUN_02042550(0x3a);
        break;
      }
    }
    puVar7 = &DAT_022208f6;
    iVar6 = (int)DAT_022208f6;
    iVar9 = DAT_022208f9 + 6;
    if (iVar6 < iVar9) {
      lVar3 = (longlong)(iVar6 / 6) * 6;
      puVar7 = (undefined1 *)((ulonglong)lVar3 >> 0x20);
      iVar9 = (iVar6 - (int)lVar3) * 0x1000000;
      iVar6 = iVar9 >> 0x18;
    }
    else {
      iVar6 = 6;
    }
    iVar9 = FUN_02215c60(iVar9,puVar7);
    if (iVar9 == 3) {
      if (0x06 < DAT_022208f6) {
        puVar4 = (ushort *)FUN_02215c74();
        if ((int)(*puVar4 - 0xb8) < 0) {
          puVar4 = (ushort *)FUN_02215c74();
          iVar9 = -(*puVar4 - 0xb8);
        }
        else {
          puVar4 = (ushort *)FUN_02215c74();
          iVar9 = *puVar4 - 0xb8;
        }
        if (iVar9 < 0x12) {
          iVar9 = FUN_02215c74();
          if ((int)(*(ushort *)(iVar9 + 2) - 0xc) < 0) {
            iVar9 = FUN_02215c74();
            iVar9 = -(*(ushort *)(iVar9 + 2) - 0xc);
          }
          else {
            iVar9 = FUN_02215c74();
            iVar9 = *(ushort *)(iVar9 + 2) - 0xc;
          }
          if ((iVar9 < 0x10) && (0x00 < DAT_022208f9)) {
            unaff_r8 = 0x05;
            DAT_022208f8 = DAT_022208f8 + -6;
            DAT_022208fa = DAT_022208f9 + -1;
            DAT_022208fc = 0x05;
            DAT_022208f7 = 5;
            DAT_022208f9 = DAT_022208f9 + -6;
            break;
          }
          iVar9 = FUN_02215c74();
          if ((int)(*(ushort *)(iVar9 + 2) - 0x98) < 0) {
            iVar9 = FUN_02215c74();
            iVar9 = -(*(ushort *)(iVar9 + 2) - 0x98);
          }
          else {
            iVar9 = FUN_02215c74();
            iVar9 = *(ushort *)(iVar9 + 2) - 0x98;
          }
          if ((iVar9 < 0x10) && (DAT_022208f9 + 6 < (int)DAT_022208f6)) {
            DAT_022208f9 = (char)(DAT_022208f9 + 6);
            DAT_022208f8 = DAT_022208f8 + 0x06;
            DAT_022208fc = 0x04;
            DAT_022208f7 = 0;
            DAT_022208fa = DAT_022208f9;
            break;
          }
        }
      }
      puVar4 = (ushort *)FUN_02215c74();
      if (0x78 < *puVar4) {
        iVar9 = FUN_02215c74();
        iVar9 = (int)(char)((int)(*(ushort *)(iVar9 + 2) - 0x20) >> 4);
        if ((-1 < iVar9) && (iVar9 < iVar6)) {
          iVar9 = (iVar9 + DAT_022208f9) * 0x1000000;
          if ((int)DAT_022208fa != iVar9 >> 0x18) {
            FUN_02042550(0x3c);
          }
          DAT_022208fa = (char)((uint)iVar9 >> 0x18);
        }
      }
    }
    iVar9 = FUN_02215c50();
    if ((*(ushort *)(iVar9 + 6) & 0x10) != 0) {
      unaff_r8 = DAT_022208f6;
      if (DAT_022208f9 + 6 < (int)DAT_022208f6) {
        DAT_022208f7 = 0;
        DAT_022208fa = DAT_022208fa + 0x06;
        if ((int)DAT_022208f6 <= (int)DAT_022208fa) {
          DAT_022208fa = DAT_022208f6 + -1;
        }
        DAT_022208fc = 0x04;
        DAT_022208f9 = (char)(DAT_022208f9 + 6);
        DAT_022208f8 = DAT_022208f8 + 0x06;
        break;
      }
    }
    iVar9 = FUN_02215c50();
    if (((*(ushort *)(iVar9 + 6) & 0x20) == 0) || (DAT_022208fa < 0x06)) {
      iVar9 = FUN_02215c50();
      if ((*(ushort *)(iVar9 + 6) & 0x40) != 0) {
        DAT_022208fa = DAT_022208fa + -1;
        iVar9 = (int)DAT_022208fa;
        if (iVar9 == -1) {
          if (DAT_022208f6 < 0x07) {
            FUN_02042550(0x3c);
            DAT_022208fa = DAT_022208f6 + -1;
          }
          else {
            DAT_022208fa = 0x00;
          }
          break;
        }
        lVar3 = (longlong)(iVar9 / 6) * 6;
        if (iVar9 - (int)lVar3 == 5) {
          DAT_022208f9 = DAT_022208f9 + -6;
          DAT_022208f8 = DAT_022208f8 + -6;
          DAT_022208fc = 0x05;
          DAT_022208f7 = 5;
          break;
        }
        FUN_02042550(0x3c,(int)((ulonglong)lVar3 >> 0x20));
      }
      iVar9 = FUN_02215c50();
      if ((*(ushort *)(iVar9 + 6) & 0x80) != 0) {
        puVar7 = &DAT_022208fa;
        iVar9 = (int)DAT_022208f6;
        cVar2 = DAT_022208fa + 0x01;
        if (iVar9 < 7) {
          if (cVar2 == iVar9) {
            DAT_022208fa = 0x00;
            FUN_02042550(0x3c);
            break;
          }
        }
        else {
          iVar6 = (int)cVar2;
          if (iVar6 == iVar9) {
            break;
          }
          lVar3 = (longlong)(iVar6 / 6) * 6;
          puVar7 = (undefined1 *)((ulonglong)lVar3 >> 0x20);
          if (iVar6 == (int)lVar3) {
            DAT_022208f9 = DAT_022208f9 + 0x06;
            DAT_022208f8 = DAT_022208f8 + 0x06;
            DAT_022208fc = 0x04;
            DAT_022208f7 = 0;
            DAT_022208fa = cVar2;
            break;
          }
        }
        DAT_022208fa = cVar2;
        FUN_02042550(0x3c,puVar7);
      }
      iVar9 = FUN_02215c50();
      if ((*(ushort *)(iVar9 + 6) & 0x201) != 0) {
        if (*(int *)(&DAT_02220904 + DAT_022208fa * 8) == 0) {
          FUN_02042550(0x3a);
          break;
        }
        DAT_022208f5 = DAT_022208fa;
        if (DAT_02220bf5 == 0x04) {
          DAT_0221e43f = DAT_022208fa;
        }
      }
      iVar9 = FUN_02215c50();
      if ((*(ushort *)(iVar9 + 6) & 2) != 0) {
        DAT_022208f5 = -2;
      }
    }
    else {
      unaff_r8 = DAT_022208fa + -6;
      DAT_022208f9 = DAT_022208f9 + -6;
      DAT_022208f8 = DAT_022208f8 + -6;
      DAT_022208fc = 0x05;
      DAT_022208f7 = 5;
      DAT_022208fa = unaff_r8;
    }
    break;
  case 0x03:
    if (DAT_022208fb == 0x01) {
      uVar5 = FUN_02212d60(7);
      FUN_02053674(uVar5,0x1c,2,3);
      uVar5 = FUN_02212d60(7);
      FUN_02053674(uVar5,0x1d,2,3);
      uVar5 = FUN_02212d60(7);
      FUN_02053674(uVar5,0x1e,2,3);
      uVar5 = FUN_02212d60(7);
      FUN_02053674(uVar5,0x1f,2,3);
      FUN_022170b8();
      DAT_022208fc = 0x00;
    }
    else {
      DAT_022208fb = DAT_022208fb + -2;
      uVar5 = FUN_02212d60(7);
      FUN_02053674(uVar5,(0x1d - DAT_022208fb) * 0x10000 >> 0x10,2,3);
      uVar5 = FUN_02212d60(7);
      FUN_02053674(uVar5,(0x1e - DAT_022208fb) * 0x10000 >> 0x10,2,3);
      uVar5 = FUN_02212d60(7);
      FUN_02053674(uVar5,(0x1f - DAT_022208fb) * 0x10000 >> 0x10,2,2);
      DAT_022208f2 = (0xd - DAT_022208fb) * 8;
    }
    break;
  case 0x04:
    FUN_02215d6c();
    FUN_02042550(0x3c);
    DAT_022208fc = 0x02;
    break;
  case 0x05:
    FUN_02215d6c();
    FUN_02042550(0x3c);
    DAT_022208fc = 0x02;
  }
  if (DAT_022208fc == 0x02) {
    iVar9 = 0;
    DAT_022208f4 = DAT_022208f4 + 1;
    uVar8 = (uint)DAT_022208f4;
    bVar11 = uVar8 == (uVar8 / 3) * 3;
    if (bVar11) {
      unaff_r8 = 0x01;
    }
    iVar6 = (int)DAT_022208f6;
    if (!bVar11) {
      unaff_r8 = 0x00;
    }
    if (0 < iVar6) {
      pcVar10 = &DAT_02220d6c;
      do {
        iVar6 = ((iVar9 - DAT_022208f9) * 0x10 + 0x21) * 0x10000 >> 0x10;
        if (((DAT_022208fa == iVar9) && (0x20 < iVar6)) && (iVar6 < 0xa0)) {
          FUN_0204a984(&DAT_02220ce8,*pcVar10 + -0x80,0x70);
        }
        cVar2 = *pcVar10;
        if (iVar9 == DAT_022208fa) {
          *pcVar10 = cVar2 + unaff_r8;
        }
        else if (cVar2 != 0x03) {
          *pcVar10 = cVar2 + unaff_r8;
        }
        iVar6 = (int)DAT_022208f6;
        if (0x05 < *pcVar10) {
          *pcVar10 = 0x00;
        }
        pcVar10 = pcVar10 + 1;
        iVar9 = (iVar9 + 1) * 0x1000000 >> 0x18;
      } while (iVar9 < iVar6);
    }
    if (6 < iVar6) {
      if (DAT_022208f9 + 6 < iVar6) {
        FUN_0204abf0(&DAT_02220cb8,0xb8,0x82);
      }
      if (DAT_022208f9 != 0x00) {
        FUN_0204abf0(&DAT_02220ca0,0xb8,0x12);
      }
    }
  }
  FUN_02004c94(DAT_02220d24,0,0x800);
  if (DAT_022208fc != 0x02) {
    return;
  }
  uVar8 = (uint)(short)(&DAT_02220900)[DAT_022208fa * 4];
  FUN_020534e8(2);
  if ((uVar8 & 0x100) != 0) {
    FUN_0205404c(7,0x8a,(uVar8 & 7) + 0x4d);
    FUN_020534e8(0);
    return;
  }
  if ((uVar8 & 0x200) != 0) {
    FUN_0205404c(7,0x80,uVar8 & 0xff);
    FUN_020534e8(0);
    return;
  }
  FUN_0205404c(7,5,uVar8 & 0xff);
  if ((uVar8 != 0 && uVar8 != 0xda) && uVar8 != 0xdc) {
    FUN_020523f4(0);
    FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
    if (*(int *)(&DAT_02220904 + DAT_022208fa * 8) == 0) {
      FUN_020523f4(4);
    }
    FUN_0205404c(7,0xaf,0x11,10);
    FUN_02054110(7,(int)(short)(&DAT_02220902)[DAT_022208fa * 4],1,0xc);
  }
  FUN_020534e8(0);
  return;
}
