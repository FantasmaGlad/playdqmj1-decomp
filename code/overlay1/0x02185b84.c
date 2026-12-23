#pragma pseudocode raw

undefined4 FUN_02185b84(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  
  FUN_02041998();
  uVar6 = 2;
  switch(DAT_0221e57e) {
  case 0:
    FUN_02035d68(0x180);
    FUN_02042f48();
    FUN_02043cd4(0x1e,2,2);
    FUN_02036450();
    FUN_020474e8(0,0x12,0x20,6);
    uVar4 = (uint)DAT_0221e402;
    uVar5 = uVar4 + DAT_0221e404;
    if (uVar4 < uVar5) {
      puVar7 = &DAT_0221d438 + uVar4 * 0x1f8;
      do {
        uVar4 = uVar4 + 1;
        if (puVar7[0x82] == 0x00) {
          puVar7[0x19e] = 0;
        }
        else {
          puVar7[0x19e] = 0xff;
        }
        if (puVar7[0x19f] != -1) {
          puVar7[0x1a2] = puVar7[0x19f];
        }
        puVar7[0x19f] = 0xff;
        puVar7[0x1a0] = 0xff;
        puVar7 = puVar7 + 0x1f8;
      } while ((int)uVar4 < (int)uVar5);
    }
    uVar4 = (uint)DAT_0221e403;
    uVar5 = uVar4 + DAT_0221e405;
    if (uVar4 < uVar5) {
      puVar7 = &DAT_0221d438 + uVar4 * 0x1f8;
      do {
        uVar4 = uVar4 + 1;
        if (puVar7[0x82] == 0x00) {
          puVar7[0x19e] = 0;
        }
        else {
          puVar7[0x19e] = 0xff;
        }
        if (puVar7[0x19f] != -1) {
          puVar7[0x1a2] = puVar7[0x19f];
        }
        puVar7[0x19f] = 0xff;
        puVar7[0x1a0] = 0xff;
        puVar7 = puVar7 + 0x1f8;
      } while ((int)uVar4 < (int)uVar5);
    }
    DAT_0221e43d = 0xff;
    DAT_0221e43e = 0x00;
    DAT_0221e4e8 = 0;
    FUN_021c9770();
    if (DAT_0221e400 == 0x40) {
      FUN_021868a4();
      DAT_0221e584 = 3;
      DAT_0221e41c = 1;
    }
    else {
      DAT_0221e57e = 1;
      FUN_021c39b8(2,DAT_0221e402);
      uVar5 = (uint)DAT_0221e402;
      if (uVar5 < uVar5 + DAT_0221e404) {
        puVar7 = &DAT_0221d438 + uVar5 * 0x1f8;
        do {
          if (puVar7[0x82] == 0x00) {
            FUN_021c72e8(uVar5,0);
          }
          uVar5 = uVar5 + 1;
          puVar7 = puVar7 + 0x1f8;
        } while ((int)uVar5 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
      }
      if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02) ||
           DAT_0221e400 == 0x41) && (DAT_0208dee4 != 0)) {
        uVar2 = (*(short *)(&DAT_02218684 + (uint)DAT_0208dee4 * 2) -
                DAT_0221e406) + 1;
        if (uVar2 < 10) {
          iVar3 = FUN_02046fb8();
          *(undefined1 *)(iVar3 + 0x6a) = 10;
          *(undefined1 *)(iVar3 + 0x6b) = 10;
          FUN_02035ab8(uVar2,2);
        }
        else {
          FUN_02035ab8(uVar2,0);
        }
        FUN_02035d68(0xde);
        FUN_02042f48();
        FUN_020437e0(1,0,0x22,10,1,2);
      }
    }
    break;
  case 1:
    if (DAT_0221e588 < 0x24) {
      DAT_0221e588 = DAT_0221e588 + 4;
    }
    else {
      FUN_021861f4();
      if ((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x02) {
        DAT_0221e57e = 3;
      }
      else {
        iVar3 = FUN_02215b50();
        if (iVar3 == 9) {
          DAT_0221e57e = 3;
        }
        else if (iVar3 == 0x13) {
          iVar3 = FUN_022177bc();
          if (iVar3 != 0) {
            *(undefined4 *)((int)&DAT_0221e53c + (DAT_0221e402 & 0xfffffffc)) =
                 1;
          }
          DAT_0221e57e = 2;
          DAT_0221e41c = 1;
          FUN_02042fb8(0,0x12,0x1e,2,2);
        }
        else if (iVar3 == 0x16) {
          DAT_0221e57e = 5;
          FUN_02042fb8(0,0x12,0x1e,2,2);
          FUN_021861a0();
        }
      }
    }
    break;
  case 2:
    uVar6 = FUN_021860e8();
    break;
  case 3:
    iVar3 = FUN_02215b50();
    if (iVar3 == 0x16) {
      DAT_0221e57e = 5;
      FUN_021861a0();
    }
    else if (iVar3 == 0x1a) {
      uVar4 = (uint)DAT_0221e402;
      DAT_0221e43d = 0;
      DAT_0221e43e = -1;
      uVar5 = uVar4;
      if (uVar4 < uVar4 + DAT_0221e404) {
        puVar7 = &DAT_0221d438 + uVar4 * 0x1f8;
        do {
          if (puVar7[0x82] == 0x00) {
            if (DAT_0221e43e == -1) {
              DAT_0221e43e = (char)uVar4;
            }
            if (*(int *)(puVar7 + 0xb4) == 4) {
              *(undefined4 *)(puVar7 + 0xb4) = *(undefined4 *)(puVar7 + 0xb8);
            }
            puVar7[0x19e] = 0;
            puVar7[0x19f] = 0xff;
            puVar7[0x1a0] = 0xff;
            bVar1 = puVar7[499];
            puVar7[499] = bVar1 & 0xfb;
            puVar7[499] = bVar1 & 0xc3;
            puVar7[0x1f2] = puVar7[0x1f2] & 0x7f;
            puVar7[499] = puVar7[499] & 0xfc;
          }
          uVar5 = (uint)DAT_0221e402;
          uVar4 = uVar4 + 1;
          puVar7 = puVar7 + 0x1f8;
        } while ((int)uVar4 < (int)(uVar5 + DAT_0221e404));
      }
      (&DAT_0221e508)[(int)uVar5 >> 2] = 1;
      FUN_02042fb8(0,0x12,0x1e,2,2);
      FUN_021861a0();
      DAT_0221e41c = 2;
      DAT_0221e57e = 2;
      DAT_0221e572 = 0;
    }
    break;
  case 4:
    break;
  case 5:
    if (DAT_0221e588 == 0) {
      uVar5 = (uint)DAT_0221e402;
      if (uVar5 < uVar5 + DAT_0221e404) {
        puVar7 = &DAT_0221d438 + uVar5 * 0x1f8;
        do {
          if (puVar7[0x82] == 0x00) {
            FUN_021c72e8(uVar5,1);
          }
          uVar5 = uVar5 + 1;
          puVar7 = puVar7 + 0x1f8;
        } while ((int)uVar5 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
      }
      uVar6 = FUN_02186528();
    }
    else {
      DAT_0221e588 = DAT_0221e588 + -4;
    }
  }
  return uVar6;
}
