#pragma pseudocode raw

undefined4 FUN_02217ce4(int param_1)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r8;
  undefined1 *puVar8;
  
  if ((param_1 + 0xffU & 0xff) < 2) {
    iVar2 = FUN_02215c60();
    if ((iVar2 == 1) || (iVar2 = FUN_02215c60(), iVar2 == 3)) {
      unaff_r8 = 0;
      uVar7 = 4;
      if (4 < DAT_0221e405 + 4) {
        puVar8 = &DAT_02220af4;
        do {
          DAT_02220a10 = puVar8;
          puVar3 = (ushort *)FUN_02215c74();
          if ((int)((uint)*puVar3 - ((*(int *)(DAT_02220a10 + 8) >> 8) + 0xc)) <
              0) {
            puVar3 = (ushort *)FUN_02215c74();
            iVar2 = -((uint)*puVar3 - ((*(int *)(DAT_02220a10 + 8) >> 8) + 0xc))
            ;
          }
          else {
            puVar3 = (ushort *)FUN_02215c74();
            iVar2 = (uint)*puVar3 - ((*(int *)(DAT_02220a10 + 8) >> 8) + 0xc);
          }
          if (iVar2 < 0x10) {
            iVar2 = FUN_02215c74();
            if ((int)((uint)*(ushort *)(iVar2 + 2) -
                     ((*(int *)(DAT_02220a10 + 0xc) >> 8) + 0xc)) < 0) {
              iVar2 = FUN_02215c74();
              iVar2 = -((uint)*(ushort *)(iVar2 + 2) -
                       ((*(int *)(DAT_02220a10 + 0xc) >> 8) + 0xc));
            }
            else {
              iVar2 = FUN_02215c74();
              iVar2 = (uint)*(ushort *)(iVar2 + 2) -
                      ((*(int *)(DAT_02220a10 + 0xc) >> 8) + 0xc);
            }
            if (iVar2 < 0x10) {
              unaff_r8 = 1;
              if (uVar7 == (int)DAT_02220bf2) {
                iVar2 = FUN_02215c60();
                if (iVar2 == 1) {
                  *(undefined2 *)(DAT_02220d34 + 2) = 1;
                }
              }
              else if ((&DAT_0221d4ba)
                       [((uint)DAT_0221e403 + (uVar7 & 3)) * 0x1f8] == 0x00) {
                DAT_02220bf2 = (char)uVar7;
                FUN_02042550(0x3c);
              }
            }
          }
          puVar8 = puVar8 + 0x38;
          uVar7 = (int)((uVar7 + 1) * 0x1000000) >> 0x18;
        } while ((int)uVar7 < (int)(DAT_0221e405 + 4));
      }
    }
    iVar2 = FUN_02215c60();
    if (iVar2 == 1 && unaff_r8 == 0) {
      *(undefined2 *)(DAT_02220d34 + 2) = 2;
    }
    iVar2 = FUN_02215c50();
    if ((*(ushort *)(iVar2 + 6) & 0x40) != 0) {
      do {
        DAT_02220bf2 = DAT_02220bf2 + -1;
        if (DAT_02220bf2 == 0x03) {
          DAT_02220bf2 = DAT_0221e405 + 3;
        }
      } while ((&DAT_0221d4ba)
               [((uint)DAT_0221e403 + ((int)DAT_02220bf2 & 3U)) * 0x1f8] != 0x00
              );
      FUN_02042550(0x3c);
    }
    iVar2 = FUN_02215c50();
    if ((*(ushort *)(iVar2 + 6) & 0x80) != 0) {
      do {
        DAT_02220bf2 = DAT_02220bf2 + 0x01;
        if ((int)DAT_02220bf2 == DAT_0221e405 + 4) {
          DAT_02220bf2 = 0x04;
        }
      } while ((&DAT_0221d4ba)
               [((uint)DAT_0221e403 + ((int)DAT_02220bf2 & 3U)) * 0x1f8] != 0x00
              );
      FUN_02042550(0x3c);
    }
  }
  else {
    iVar2 = FUN_02215c60();
    if ((iVar2 == 1) || (iVar2 = FUN_02215c60(), iVar2 == 3)) {
      unaff_r8 = 0;
      iVar2 = 0;
      if (DAT_0221e404 != 0) {
        puVar8 = &DAT_02220a14;
        do {
          DAT_02220a10 = puVar8;
          puVar3 = (ushort *)FUN_02215c74();
          if ((int)((uint)*puVar3 - ((*(int *)(DAT_02220a10 + 8) >> 8) + 0xc)) <
              0) {
            puVar3 = (ushort *)FUN_02215c74();
            iVar4 = -((uint)*puVar3 - ((*(int *)(DAT_02220a10 + 8) >> 8) + 0xc))
            ;
          }
          else {
            puVar3 = (ushort *)FUN_02215c74();
            iVar4 = (uint)*puVar3 - ((*(int *)(DAT_02220a10 + 8) >> 8) + 0xc);
          }
          if (iVar4 < 0x10) {
            iVar4 = FUN_02215c74();
            if ((int)((uint)*(ushort *)(iVar4 + 2) -
                     ((*(int *)(DAT_02220a10 + 0xc) >> 8) + 0xc)) < 0) {
              iVar4 = FUN_02215c74();
              iVar4 = -((uint)*(ushort *)(iVar4 + 2) -
                       ((*(int *)(DAT_02220a10 + 0xc) >> 8) + 0xc));
            }
            else {
              iVar4 = FUN_02215c74();
              iVar4 = (uint)*(ushort *)(iVar4 + 2) -
                      ((*(int *)(DAT_02220a10 + 0xc) >> 8) + 0xc);
            }
            if (iVar4 < 0x10) {
              unaff_r8 = 1;
              if (iVar2 == DAT_02220bf2) {
                iVar4 = FUN_02215c60();
                if (iVar4 == 1) {
                  *(undefined2 *)(DAT_02220d34 + 2) = 1;
                }
              }
              else {
                DAT_02220bf2 = (char)iVar2;
                FUN_02042550(0x3c);
              }
            }
          }
          iVar2 = (iVar2 + 1) * 0x1000000 >> 0x18;
          puVar8 = puVar8 + 0x38;
        } while (iVar2 < (int)(uint)DAT_0221e404);
      }
    }
    iVar2 = FUN_02215c60();
    if (iVar2 == 1 && unaff_r8 == 0) {
      *(undefined2 *)(DAT_02220d34 + 2) = 2;
    }
    iVar2 = FUN_02215c50();
    if ((*(ushort *)(iVar2 + 6) & 0x40) != 0) {
      DAT_02220bf2 = DAT_02220bf2 + -1;
      if (DAT_02220bf2 == -1) {
        DAT_02220bf2 = DAT_0221e404 - 1;
      }
      FUN_02042550(0x3c);
    }
    iVar2 = FUN_02215c50();
    if ((*(ushort *)(iVar2 + 6) & 0x80) != 0) {
      DAT_02220bf2 = DAT_02220bf2 + 0x01;
      if ((int)DAT_02220bf2 == (uint)DAT_0221e404) {
        DAT_02220bf2 = 0x00;
      }
      FUN_02042550(0x3c);
    }
  }
  DAT_02220a10 = &DAT_02220a14 + DAT_02220bf2 * 0x38;
  FUN_0204a8c0(&DAT_02220d00,2);
  FUN_0204a8e8(&DAT_02220d00,1);
  FUN_0204abf0(&DAT_02220d00,(*(int *)(DAT_02220a10 + 8) << 8) >> 0x10,
               (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10);
  iVar2 = FUN_02215c50();
  if ((*(ushort *)(iVar2 + 2) & 0x201) == 0) {
    iVar2 = FUN_02215c50();
    if ((*(ushort *)(iVar2 + 2) & 2) == 0) {
      return 0;
    }
    DAT_02220bf2 = 0xff;
    FUN_02042550(0x3a);
    return 1;
  }
  if (param_1 == 1 || param_1 == 2) {
    bVar1 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e402;
  }
  uVar6 = (uint)bVar1;
  uVar7 = FUN_022170e4();
  if (param_1 == 2) {
    uVar5 = 0;
  }
  else {
    uVar5 = (&DAT_02220900)[(uVar7 & 0xff) * 4] & 0xff;
  }
  if (DAT_02220bf6 == 0x04) {
    if (uVar5 == 9) {
      if ((&DAT_0221d4ba)[(uVar6 + ((int)DAT_02220bf2 & 3U)) * 0x1f8] != 0x01)
      {
        FUN_02042550(0x3a);
        return 0;
      }
    }
    else if ((&DAT_0221d4ba)[(uVar6 + ((int)DAT_02220bf2 & 3U)) * 0x1f8] != 0x00
            ) {
      FUN_02042550(0x3a);
      return 0;
    }
    goto LAB_02218364;
  }
  if (uVar5 < 0xa4) {
    if (0xa2 < uVar5) goto LAB_02218364;
    if ((uVar5 < 0x2a) && (0x26 < uVar5)) {
      if (uVar5 == 0x27 || uVar5 == 0x28) goto LAB_022182f4;
      if (uVar5 == 0x29) goto LAB_02218364;
    }
  }
  else if (uVar5 < 0xb7) {
    if (uVar5 == 0xb6) {
LAB_022182f4:
      if ((&DAT_0221d4ba)[(uVar6 + ((int)DAT_02220bf2 & 3U)) * 0x1f8] != 0x01)
      {
        FUN_02042550(0x3a);
        return 0;
      }
      goto LAB_02218364;
    }
  }
  else if (uVar5 == 0xf4) goto LAB_022182f4;
  if ((&DAT_0221d4ba)[(uVar6 + ((int)DAT_02220bf2 & 3U)) * 0x1f8] != 0x00) {
    FUN_02042550(0x3a);
    return 0;
  }
LAB_02218364:
  FUN_02042550(0x39);
  return 1;
}
