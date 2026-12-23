#pragma pseudocode raw

undefined4 FUN_021b31fc(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  char *pcVar7;
  undefined1 *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  
  switch(DAT_0221e568) {
  case 0:
    if (DAT_0221e400 == 0x80) {
      uVar4 = (uint)DAT_0221e430;
      iVar3 = FUN_0205cf6c(uVar4 + 0x240);
      if (iVar3 == 0) {
        FUN_0205cef8(uVar4 + 0x240,0,0);
        return 2;
      }
      FUN_020361a4(0);
    }
    FUN_02186a60();
    iVar3 = 0;
    DAT_0221e460 = DAT_0221e460 & 0xffffff00;
    puVar8 = &DAT_0221d438;
    DAT_0221e40c = 0;
    DAT_0221e410 = 0;
    DAT_0221e411 = 0xff;
    DAT_0221e412 = 0;
    DAT_0221e440 = 0;
    DAT_0221e538 = 0xffffffff;
    DAT_0221e44c = 0xff;
    DAT_0221e44d = 0xff;
    DAT_0221e450 = 0;
    DAT_0221e454 = 0;
    DAT_0221e455 = 0xff;
    DAT_0221e456 = 0xff;
    DAT_0221e457 = 0xff;
    DAT_0221e458 = 0xff;
    DAT_0221e459 = 0xff;
    DAT_0221e45a = 0xff;
    do {
      iVar3 = iVar3 + 1;
      puVar8[0x1eb] = puVar8[0x1eb] & 0xef;
      puVar8[0x1f2] = puVar8[0x1f2] & 0xdf;
      puVar8 = puVar8 + 0x1f8;
    } while (iVar3 < 8);
    DAT_0221baa0 = 0;
    DAT_0221bc9c = 0;
    FUN_021c9770();
    if ((uint)DAT_0221e431 <= (uint)DAT_0221e430) {
      DAT_0221e57a = 10;
      return 2;
    }
    DAT_0221e408 = (&DAT_0221e432)[DAT_0221e430];
    if ((DAT_0221e408 & 3) == 3) {
      DAT_0221e55c = 0;
      DAT_0221e57a = 0xb;
      return 2;
    }
    iVar3 = (uint)DAT_0221e408 * 0x1f8;
    if ((((&DAT_0221d4ba)[iVar3] != 0x00) ||
        (((&DAT_0221d5d6)[iVar3] & 0x80) != 0)) || ((&DAT_0221d5d6)[iVar3] == 3)
       ) {
      DAT_0221e57a = 10;
      return 2;
    }
    if (((byte)(&DAT_0221d622)[iVar3] & 0x1f) >> 4 != 0) {
      DAT_0221e57a = 10;
    }
    if ((&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8] == -10) {
      DAT_0221e409 = (&DAT_0221d5d8)[(uint)DAT_0221e408 * 0x1f8];
      DAT_0221e40a = 0xf6;
      DAT_0221e57a = 7;
      return 2;
    }
    iVar3 = FUN_021bd090();
    if (iVar3 == 0) {
      DAT_0221e57a = 7;
      return 2;
    }
    puVar8 = &DAT_0221d438;
    if (((byte)(&DAT_0221d617)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 != 0) {
      puVar1 = (undefined1 *)(uint)DAT_0221e400;
      bVar14 = puVar1 != (undefined1 *)0x80;
      bVar12 = puVar1 != (undefined1 *)0x40;
      bVar9 = puVar1 != (undefined1 *)0x41;
      bVar10 = puVar1 != (undefined1 *)0x2;
      bVar11 = puVar1 != (undefined1 *)0x20;
      if ((((bVar14 && bVar12) && bVar9) && bVar10) && bVar11) {
        puVar1 = (undefined1 *)(uint)DAT_0221e402;
        puVar8 = (undefined1 *)(DAT_0221e408 & 4);
      }
      if (((((bVar14 && bVar12) && bVar9) && bVar10) && bVar11) &&
          puVar8 != puVar1) {
        uVar4 = FUN_02035830();
        uVar4 = uVar4 & 7;
        if (uVar4 == 0) {
          DAT_0221e40a = 0xeb;
        }
        else if (uVar4 == 1 || uVar4 == 2) {
          DAT_0221e40a = 0xea;
        }
        else {
          DAT_0221e40a = 0xe9;
        }
      }
      else {
        uVar4 = FUN_02035830();
        uVar4 = uVar4 & 7;
        if (uVar4 == 0) {
          DAT_0221e40a = 0xeb;
        }
        else if (uVar4 == 1 || uVar4 == 2) {
          DAT_0221e40a = 0xea;
        }
        else {
          DAT_0221e40a = 0xe9;
        }
      }
      DAT_0221e409 = DAT_0221e408;
      (&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8] = DAT_0221e40a;
      FUN_021e25d4();
      FUN_0203589c(DAT_0221e408,0);
      FUN_020361e4(0,DAT_0221e408);
      FUN_0203637c(DAT_0221e408);
      FUN_02035d04(1,2,0x56,2);
      FUN_021c39b8(6,DAT_0221e408);
      DAT_0221e568 = 1;
      return 2;
    }
    DAT_0221e568 = 1;
    break;
  case 1:
    break;
  case 2:
    goto LAB_021b39b4;
  case 3:
    goto LAB_021b3a14;
  case 4:
    goto LAB_021b3a7c;
  case 5:
    goto LAB_021b3a88;
  case 6:
    uVar5 = FUN_021bcc64();
    return uVar5;
  case 7:
    if (((DAT_0221e400 == 0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41)
        || DAT_0221e400 == 2) {
      iVar3 = (int)(uint)DAT_0221e408 >> 2;
      if (DAT_0208dee5 == 0x01) {
        if (DAT_0221e40a < 0xa4) {
          if ((0xa2 < DAT_0221e40a) ||
             (((DAT_0221e40a < 0x2a && (0x26 < DAT_0221e40a)) &&
              ((DAT_0221e40a == 0x27 || DAT_0221e40a == 0x28) ||
               DAT_0221e40a == 0x29)))) goto LAB_021b3bac;
        }
        else if (DAT_0221e40a < 0xb7) {
          if (DAT_0221e40a == 0xb6) {
LAB_021b3bac:
            (&DAT_0221e544)[iVar3] = 1;
            (&DAT_0221e54c)[iVar3] = 2;
            FUN_02035d04(1,2,0x181,2);
          }
        }
        else if (DAT_0221e40a == 0xf4) goto LAB_021b3bac;
      }
      if ((&DAT_0221e544)[iVar3] != 0) {
        DAT_0221e568 = 0;
        DAT_0221e584 = 6;
        return 2;
      }
    }
    DAT_0221e568 = 8;
LAB_021b3c08:
    FUN_021bdabc();
    DAT_0221e566 = 0;
    DAT_0221e568 = 0;
    DAT_0221e57a = 3;
    return 2;
  case 8:
    goto LAB_021b3c08;
  case 9:
    DAT_0221e566 = 0;
    DAT_0221e568 = 0;
    DAT_0221e57a = 3;
    return 2;
  default:
    return 2;
  }
  if (DAT_0221d0cc != 0x00) {
    return 2;
  }
  DAT_0221e40a = (&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8];
  DAT_0221e409 = (&DAT_0221d5d8)[(uint)DAT_0221e408 * 0x1f8];
  FUN_021bd638();
  if (DAT_0221e40a == 0xf4) {
    FUN_0218703c();
  }
  uVar4 = (uint)DAT_0221e408;
  iVar3 = uVar4 * 0x1f8;
  if ((&DAT_0221d5d9)[iVar3] == 0x00) goto switchD_021b3604_default;
  switch(DAT_0221e40b) {
  case 0x00:
  default:
switchD_021b3604_default:
    if (DAT_0221e40b == 0x00) {
      if ((&DAT_0221d4ec)[uVar4 * 0x7e] != 4) {
        uVar2 = (uint)DAT_0221e400;
        bVar14 = false;
        bVar12 = uVar2 != 0x80;
        bVar9 = uVar2 != 0x40;
        bVar10 = uVar2 != 0x41;
        bVar11 = uVar2 != 2;
        bVar13 = uVar2 != 0x20;
        if ((((bVar12 && bVar9) && bVar10) && bVar11) && bVar13) {
          uVar2 = (uint)DAT_0221e402;
          uVar4 = uVar4 & 4;
        }
        if (((((bVar12 && bVar9) && bVar10) && bVar11) && bVar13) &&
            uVar4 != uVar2) {
          bVar6 = (&DAT_0221d5dc)[iVar3] & 7;
        }
        else {
          bVar6 = (&DAT_0221d5db)[iVar3];
          bVar14 = bVar6 != 0;
        }
        if (((bVar14) &&
            (uVar4 = FUN_020489b4(DAT_0221e40a,bVar6), (uVar4 & 0x1f) >> 4 == 0)
            ) && (((byte)(&DAT_0221d617)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >>
                  4 == 0)) {
          FUN_02204aac();
          DAT_0221e40a = (&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8];
          FUN_021e25d4();
          DAT_0221e409 = (&DAT_0221d5d8)[(uint)DAT_0221e408 * 0x1f8];
          FUN_021bd638();
        }
      }
    }
    else if ((((&DAT_0221d4ec)[uVar4 * 0x7e] != 4) &&
             (uVar4 = FUN_020489b4(DAT_0221e40a), (uVar4 & 0x1f) >> 4 == 0)) &&
            (((byte)(&DAT_0221d617)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 ==
             0)) {
      FUN_02204aac();
      DAT_0221e40a = (&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8];
      FUN_021e25d4();
      DAT_0221e409 = (&DAT_0221d5d8)[(uint)DAT_0221e408 * 0x1f8];
      FUN_021bd638();
    }
    switch(DAT_0221e40b) {
    case 0x00:
    default:
      if (((((DAT_0221e400 != 0x80 && DAT_0221e400 != 0x40) &&
            DAT_0221e400 != 0x41) && DAT_0221e400 != 2) &&
          ((DAT_0221e408 & 4) == DAT_0221e403)) &&
         (((DAT_0221e408 & 3) != 3 && (uVar4 = 0, DAT_0221e430 != 0)))) {
        do {
          if ((((uint)DAT_0221e403 == ((byte)(&DAT_0221e432)[uVar4] & 4)) &&
              ((&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8] ==
               (&DAT_0221d5d7)[(uint)(byte)(&DAT_0221e432)[uVar4] * 0x1f8])) &&
             (uVar2 = FUN_020489b4(DAT_0221e40a), (uVar2 & 0x1f) >> 4 == 0)) {
            pcVar7 = &DAT_02219cc4;
            uVar2 = 0;
            do {
              if (*pcVar7 == (&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8]) {
                uVar4 = (uint)DAT_0221e408;
                (&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8] = 0;
                DAT_0221e40a = (&DAT_0221d5d7)[uVar4 * 0x1f8];
                FUN_021e25d4();
                DAT_0221e409 = (&DAT_0221d5d8)[(uint)DAT_0221e408 * 0x1f8];
                uVar4 = (uint)DAT_0221e430;
                break;
              }
              uVar2 = uVar2 + 1;
              pcVar7 = pcVar7 + 1;
            } while (uVar2 < 0x5d);
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < (int)(uint)DAT_0221e430);
      }
      iVar3 = FUN_021bf738();
      if ((iVar3 != 0) || ((&DAT_0221d4ec)[(uint)DAT_0221e408 * 0x7e] != 4)) {
        FUN_021e25d4(DAT_0221e408);
        DAT_0221e409 = (&DAT_0221d5d8)[(uint)DAT_0221e408 * 0x1f8];
      }
      DAT_0221e568 = 2;
LAB_021b39b4:
      if (((DAT_0221e40a == 0x69) &&
          (((byte)(&DAT_0221d628)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 == 0)
          ) && (iVar3 = FUN_02186dac(), iVar3 != 0)) {
        (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] =
             (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] | 4;
      }
      DAT_0221e568 = 3;
LAB_021b3a14:
      FUN_021bcff4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
      if (DAT_0221e428 != -1) {
        FUN_0203589c(DAT_0221e408,0);
        FUN_02043d40(0,4,DAT_0221e40a,0x10);
        FUN_0203589c(DAT_0221e409,0x20);
        FUN_02035d04(DAT_0221e424 & 0xff,DAT_0221e426 & 0xff,DAT_0221e428,2);
      }
LAB_021b3a7c:
      DAT_0221e568 = 5;
LAB_021b3a88:
      iVar3 = FUN_021c857c();
      if ((iVar3 != 0) && (iVar3 = FUN_021c86a4(), iVar3 != 0)) {
        uVar4 = FUN_020489b4(DAT_0221e40a);
        if (((uVar4 & 0x3f) >> 5 != 0) &&
           ((((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e408 * 0x1f8] << 0x18) >>
             0x1c < 1 ||
            (uVar4 = FUN_020489b4(DAT_0221e40a), (uVar4 & 0x7ff) >> 10 == 0))))
        {
          FUN_021bcdd8();
        }
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,0);
        DAT_0221e568 = 6;
      }
      return 2;
    case 0x01:
      goto LAB_021b3808;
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
      DAT_0221e568 = 0;
      DAT_0221e57a = 7;
      return 2;
    }
    FUN_021bdabc();
LAB_021b3808:
    FUN_021bd808(DAT_0221e40b);
    DAT_0221e57a = 7;
    DAT_0221e568 = 0;
    return 2;
  case 0x01:
    DAT_0221e568 = 0;
    DAT_0221e57a = 7;
    return 2;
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
    goto switchD_021b3604_default;
  }
  FUN_021bdabc();
  DAT_0221e568 = 0;
  DAT_0221e57a = 7;
  return 2;
}
