#pragma pseudocode raw

void FUN_021db888(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint in_r3;
  uint uVar7;
  undefined1 *puVar8;
  int *piVar9;
  bool bVar10;
  int *local_58;
  uint local_50;
  
  bVar10 = (DAT_0221e409 & 4) == DAT_0221e402;
  if (bVar10) {
    in_r3 = (uint)DAT_0221e404;
  }
  if (!bVar10) {
    in_r3 = (uint)DAT_0221e405;
  }
  iVar1 = (DAT_0221e409 & 4) + in_r3;
  switch(DAT_0221d0d3) {
  case 0:
    DAT_0221d0d3 = 1;
    goto LAB_021db8ec;
  case 1:
LAB_021db8ec:
    local_50 = (uint)DAT_0221e409;
    if ((int)local_50 < iVar1) {
      puVar8 = &DAT_0221d438 + local_50 * 0x1f8;
      local_58 = &DAT_0221d2bc + local_50 * 2;
      do {
        if (((puVar8[0x82] != 0x00) || ((*(byte *)(local_58 + 1) & 0x3f) == 5))
           || (((uVar7 = FUN_020489b4(DAT_0221e40a),
                (uVar7 & 0x3fffff) >> 0x15 != 0 &&
                ((((byte)puVar8[0x1dd] & 0xf) >> 3 != 0 &&
                 (iVar2 = FUN_020488dc(DAT_0221e40a),
                 (byte)puVar8[iVar2 + 99] < 6)))) || (*local_58 << 0x1e < 0))))
        goto LAB_021dbfb4;
        uVar7 = local_50 & 0xff;
        iVar2 = FUN_021a8704(uVar7);
        if (iVar2 != 0) {
          uVar7 = (uint)(byte)(&DAT_0221e446)[((int)local_50 >> 2) * 2];
        }
        iVar2 = uVar7 * 0x1f8;
        if ((int)((uint)(ushort)(&DAT_0221d4d0)[uVar7 * 0xfc] * 4) <=
            (int)(short)(&DAT_0221d2c2)[uVar7 * 4]) {
          if ((int)((uint)(ushort)(&DAT_0221d4d0)[uVar7 * 0xfc] * 2) <=
              (int)(short)(&DAT_0221d2c2)[uVar7 * 4]) {
            if ((DAT_0221d0e1 != -1) ||
               (-1 < (int)((&DAT_0221d2bc)[uVar7 * 2] << 0x1f)))
            goto switchD_021dbdfc_default;
            uVar3 = FUN_020489b4(DAT_0221e40a);
            if ((uVar3 & 1) == 0) {
              FUN_02042550(0x96);
              goto switchD_021dbdfc_default;
            }
            if (((byte)(&DAT_0221d4f7)[iVar2] & 3) >> 1 != 0) {
              FUN_02042550(0x98);
              goto switchD_021dbdfc_default;
            }
            if ((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc] == 0x91) {
              FUN_02042550(0x97);
              goto switchD_021dbdfc_default;
            }
            if ((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8] == 0x00) {
              FUN_02042550(0x96);
              goto switchD_021dbdfc_default;
            }
            iVar2 = FUN_020394c4();
            switch(*(undefined1 *)(iVar2 + 8)) {
            case 0:
              break;
            case 1:
              break;
            case 2:
              break;
            case 3:
              goto LAB_021dbe2c;
            case 4:
              break;
            case 5:
              break;
            case 6:
LAB_021dbe2c:
              FUN_02042550(0x96);
            default:
              goto switchD_021dbdfc_default;
            }
            FUN_02042550(0x94);
switchD_021dbdfc_default:
            iVar2 = DAT_0221d0c0;
            uVar3 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
            bVar10 = uVar3 != 2;
            if (!bVar10) {
              uVar3 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
            }
            if (bVar10 || uVar7 != uVar3) {
              uVar6 = FUN_020380a8(1,&DAT_0221bcf4 + uVar7 * 0x26c,1);
            }
            else {
              uVar6 = FUN_020380a8(0x3c,&DAT_0221bcf4 + uVar7 * 0x26c,1);
            }
            (&DAT_0221d040)[iVar2] = uVar6;
            iVar4 = uVar7 * 0x26c;
            FUN_021dee84(&DAT_0221bcf4 + iVar4,(&DAT_0221d040)[iVar2]);
            FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                         (&DAT_0221bec0)[uVar7 * 0x9b]);
            iVar2 = DAT_0221d0c0 + 1;
            uVar3 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
            bVar10 = uVar3 != 2;
            if (!bVar10) {
              uVar3 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
            }
            DAT_0221d0c0 = iVar2;
            if (bVar10 || uVar7 != uVar3) {
              uVar6 = FUN_020380a8(2,&DAT_0221bcf4 + iVar4,1);
            }
            else {
              uVar6 = FUN_020380a8(0x3d,&DAT_0221bcf4 + iVar4,1);
            }
            (&DAT_0221d040)[iVar2] = uVar6;
            FUN_021dee84(&DAT_0221bcf4 + iVar4,(&DAT_0221d040)[iVar2]);
            FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                         (&DAT_0221bec0)[uVar7 * 0x9b]);
            iVar2 = DAT_0221d0c0 + 1;
            uVar3 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
            bVar10 = uVar3 != 2;
            if (!bVar10) {
              uVar3 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
            }
            DAT_0221d0c0 = iVar2;
            if (bVar10 || uVar7 != uVar3) {
              uVar6 = FUN_020380a8(3,&DAT_0221bcf4 + iVar4,1);
            }
            else {
              uVar6 = FUN_020380a8(0x3e,&DAT_0221bcf4 + iVar4,1);
            }
            (&DAT_0221d040)[iVar2] = uVar6;
            FUN_021dee84(&DAT_0221bcf4 + iVar4,(&DAT_0221d040)[iVar2]);
            FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                         (&DAT_0221bec0)[uVar7 * 0x9b]);
            DAT_0221d0c0 = DAT_0221d0c0 + 1;
            goto LAB_021dbfb4;
          }
          if ((DAT_0221d0e1 != -1) ||
             (-1 < (int)((&DAT_0221d2bc)[uVar7 * 2] << 0x1f)))
          goto switchD_021dbc10_default;
          uVar3 = FUN_020489b4(DAT_0221e40a);
          if ((uVar3 & 1) == 0) {
            FUN_02042550(0x95);
            goto switchD_021dbc10_default;
          }
          if (((byte)(&DAT_0221d4f7)[iVar2] & 3) >> 1 != 0) {
            FUN_02042550(0x98);
            goto switchD_021dbc10_default;
          }
          if ((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc] == 0x91) {
            FUN_02042550(0x97);
            goto switchD_021dbc10_default;
          }
          if ((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8] == 0x00) {
            FUN_02042550(0x95);
            goto switchD_021dbc10_default;
          }
          iVar2 = FUN_020394c4();
          switch(*(undefined1 *)(iVar2 + 8)) {
          case 0:
            break;
          case 1:
            break;
          case 2:
            break;
          case 3:
            goto LAB_021dbc40;
          case 4:
            break;
          case 5:
            break;
          case 6:
LAB_021dbc40:
            FUN_02042550(0x95);
          default:
            goto switchD_021dbc10_default;
          }
          FUN_02042550(0x93);
switchD_021dbc10_default:
          iVar2 = DAT_0221d0c0;
          uVar3 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
          bVar10 = uVar3 != 2;
          if (!bVar10) {
            uVar3 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
          }
          if (bVar10 || uVar7 != uVar3) {
            uVar6 = FUN_020380a8(1,&DAT_0221bcf4 + uVar7 * 0x26c,1);
          }
          else {
            uVar6 = FUN_020380a8(0x3c,&DAT_0221bcf4 + uVar7 * 0x26c,1);
          }
          (&DAT_0221d040)[iVar2] = uVar6;
          iVar4 = uVar7 * 0x26c;
          FUN_021dee84(&DAT_0221bcf4 + iVar4,(&DAT_0221d040)[iVar2]);
          FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                       (&DAT_0221bec0)[uVar7 * 0x9b]);
          iVar2 = DAT_0221d0c0 + 1;
          uVar3 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
          bVar10 = uVar3 != 2;
          if (!bVar10) {
            uVar3 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
          }
          DAT_0221d0c0 = iVar2;
          if (bVar10 || uVar7 != uVar3) {
            uVar6 = FUN_020380a8(2,&DAT_0221bcf4 + iVar4,1);
          }
          else {
            uVar6 = FUN_020380a8(0x3d,&DAT_0221bcf4 + iVar4,1);
          }
          (&DAT_0221d040)[iVar2] = uVar6;
          FUN_021dee84(&DAT_0221bcf4 + iVar4,(&DAT_0221d040)[iVar2]);
          FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                       (&DAT_0221bec0)[uVar7 * 0x9b]);
          DAT_0221d0c0 = DAT_0221d0c0 + 1;
          goto LAB_021dbfb4;
        }
        if ((DAT_0221d0e1 != -1) ||
           (-1 < (int)((&DAT_0221d2bc)[uVar7 * 2] << 0x1f)))
        goto switchD_021dba88_default;
        uVar3 = FUN_020489b4(DAT_0221e40a);
        if ((uVar3 & 1) == 0) {
          FUN_02042550(0x95);
          goto switchD_021dba88_default;
        }
        if (((byte)(&DAT_0221d4f7)[iVar2] & 3) >> 1 != 0) {
          FUN_02042550(0x98);
          goto switchD_021dba88_default;
        }
        if ((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc] == 0x91) {
          FUN_02042550(0x97);
          goto switchD_021dba88_default;
        }
        if ((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8] == 0x00) {
          FUN_02042550(0x95);
          goto switchD_021dba88_default;
        }
        iVar2 = FUN_020394c4();
        switch(*(undefined1 *)(iVar2 + 8)) {
        case 0:
          break;
        case 1:
          break;
        case 2:
          break;
        case 3:
          goto LAB_021dbab8;
        case 4:
          break;
        case 5:
          break;
        case 6:
LAB_021dbab8:
          FUN_02042550(0x95);
        default:
          goto switchD_021dba88_default;
        }
        FUN_02042550(0x93);
switchD_021dba88_default:
        iVar2 = DAT_0221d0c0;
        uVar3 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
        bVar10 = uVar3 != 2;
        if (!bVar10) {
          uVar3 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
        }
        if (bVar10 || uVar7 != uVar3) {
          uVar6 = FUN_020380a8(1,&DAT_0221bcf4 + uVar7 * 0x26c,1);
        }
        else {
          uVar6 = FUN_020380a8(0x3c,&DAT_0221bcf4 + uVar7 * 0x26c,1);
        }
        (&DAT_0221d040)[iVar2] = uVar6;
        FUN_021dee84(&DAT_0221bcf4 + uVar7 * 0x26c,(&DAT_0221d040)[iVar2]);
        FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],(&DAT_0221bec0)[uVar7 * 0x9b]
                    );
        DAT_0221d0c0 = DAT_0221d0c0 + 1;
LAB_021dbfb4:
        puVar8 = puVar8 + 0x1f8;
        local_58 = local_58 + 2;
        local_50 = local_50 + 1;
      } while ((int)local_50 < iVar1);
    }
    DAT_0221d0d3 = 2;
    return;
  case 2:
    iVar2 = FUN_021de790();
    if (iVar2 == 0) {
      return;
    }
    uVar7 = (uint)DAT_0221e409;
    if ((int)uVar7 < iVar1) {
      puVar8 = &DAT_0221d438 + uVar7 * 0x1f8;
      piVar9 = &DAT_0221d2bc + uVar7 * 2;
      do {
        if ((((puVar8[0x82] == 0x00) && ((*(byte *)(piVar9 + 1) & 0x3f) != 5))
            && ((uVar3 = FUN_020489b4(DAT_0221e40a),
                (uVar3 & 0x3fffff) >> 0x15 == 0 ||
                ((((byte)puVar8[0x1dd] & 0xf) >> 3 == 0 ||
                 (iVar2 = FUN_020488dc(DAT_0221e40a),
                 5 < (byte)puVar8[iVar2 + 99])))))) && (-1 < *piVar9 << 0x1e)) {
          uVar3 = uVar7 & 0xff;
          iVar4 = FUN_021a8704(uVar3);
          iVar2 = DAT_0221d0c0;
          if (iVar4 != 0) {
            uVar3 = (uint)(byte)(&DAT_0221e446)[((int)uVar7 >> 2) * 2];
          }
          uVar5 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
          bVar10 = uVar5 == 2;
          if (bVar10) {
            uVar5 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
          }
          if (bVar10 && uVar3 == uVar5) {
            uVar6 = FUN_020380a8(0x3f,&DAT_0221bcf4 + uVar3 * 0x26c,1);
            (&DAT_0221d040)[iVar2] = uVar6;
            FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,uVar6);
            FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                         (&DAT_0221bec0)[uVar3 * 0x9b]);
            DAT_0221d0c0 = DAT_0221d0c0 + 1;
          }
        }
        uVar7 = uVar7 + 1;
        puVar8 = puVar8 + 0x1f8;
        piVar9 = piVar9 + 2;
      } while ((int)uVar7 < iVar1);
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    iVar1 = FUN_021de790();
    if (iVar1 != 0) {
      DAT_0221d0d3 = 4;
    }
    break;
  case 4:
  }
  return;
}
