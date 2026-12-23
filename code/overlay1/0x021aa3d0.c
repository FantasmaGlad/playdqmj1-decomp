#pragma pseudocode raw

int FUN_021aa3d0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  short local_24 [4];
  
  local_24[0] = DAT_02219690;
  local_24[1] = DAT_02219692;
  local_24[2] = DAT_02219694;
  local_24[3] = DAT_02219696;
  iVar6 = 0;
  uVar5 = FUN_020489b4(param_3);
  if ((uVar5 & 1) == 0) {
    return param_4;
  }
  uVar4 = FUN_02048ab8(param_3);
  if ((uVar4 & 0x1f) >> 4 == 0) {
    return param_4;
  }
  bVar2 = (&DAT_0221d514)[param_1 * 0x1f8];
  sVar1 = (short)param_4;
  if (0x8a < bVar2) {
    if (bVar2 != 0x8f) {
      return param_4;
    }
    iVar6 = 1;
LAB_021aa76c:
    iVar6 = (iVar6 + 2) * 0x1000000 >> 0x18;
LAB_021aa778:
    uVar4 = FUN_02048ab8(param_3);
    if ((uVar4 & 7) >> 2 == 0) {
      return param_4;
    }
    if ((&DAT_0221d45b)[param_2 * 0x1f8] == 0x06) {
      return (((int)sVar1 * (int)local_24[iVar6]) / 1000) * 0x10000 >> 0x10;
    }
    return param_4;
  }
  switch(bVar2) {
  case 0x51:
    goto LAB_021aa800;
  case 0x52:
    goto LAB_021aa5e8;
  case 0x53:
    break;
  case 0x54:
    goto LAB_021aa7f4;
  case 0x55:
    goto LAB_021aa5dc;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    goto LAB_021aa7e8;
  case 0x59:
    goto LAB_021aa5d0;
  case 0x5a:
    break;
  case 0x5b:
    iVar6 = 1;
LAB_021aa7e8:
    iVar6 = (iVar6 + 1) * 0x1000000 >> 0x18;
LAB_021aa7f4:
    iVar6 = (iVar6 + 1) * 0x1000000 >> 0x18;
    goto LAB_021aa800;
  case 0x5c:
    iVar6 = 1;
LAB_021aa5d0:
    iVar6 = (iVar6 + 1) * 0x1000000 >> 0x18;
LAB_021aa5dc:
    iVar6 = (iVar6 + 1) * 0x1000000 >> 0x18;
    goto LAB_021aa5e8;
  case 0x5d:
    break;
  case 0x5e:
    break;
  case 0x5f:
    uVar4 = FUN_02048ab8(param_3);
    if (((uVar4 & 7) >> 2 != 0) && ((&DAT_0221d45b)[param_2 * 0x1f8] == 0x01))
    {
      param_4 = (((int)sVar1 * (int)local_24[0]) / 1000) * 0x10000 >> 0x10;
    }
    break;
  case 0x60:
    uVar4 = FUN_02048ab8(param_3);
    if (((uVar4 & 7) >> 2 != 0) && ((&DAT_0221d45b)[param_2 * 0x1f8] == 0x03))
    {
      param_4 = (((int)sVar1 * (int)local_24[0]) / 1000) * 0x10000 >> 0x10;
    }
    break;
  case 0x61:
    goto LAB_021aa778;
  case 0x62:
    uVar4 = FUN_02048ab8(param_3);
    if (((uVar4 & 7) >> 2 != 0) && ((&DAT_0221d45b)[param_2 * 0x1f8] == 0x05))
    {
      param_4 = (((int)sVar1 * (int)local_24[0]) / 1000) * 0x10000 >> 0x10;
    }
    break;
  case 99:
LAB_021aa800:
    uVar4 = FUN_02048ab8(param_3);
    if (((uVar4 & 7) >> 2 != 0) && ((&DAT_0221d45b)[param_2 * 0x1f8] == 0x07)) {
      param_4 = (((int)sVar1 * (int)local_24[iVar6]) / 1000) * 0x10000 >> 0x10;
    }
    break;
  case 100:
    uVar4 = FUN_02048ab8(param_3);
    if (((uVar4 & 7) >> 2 != 0) && ((&DAT_0221d45b)[param_2 * 0x1f8] == 0x04))
    {
      param_4 = (((int)sVar1 * (int)local_24[0]) / 1000) * 0x10000 >> 0x10;
    }
    break;
  case 0x65:
LAB_021aa5e8:
    uVar4 = FUN_02048ab8(param_3);
    if (((uVar4 & 7) >> 2 != 0) && ((&DAT_0221d45b)[param_2 * 0x1f8] == 0x02))
    {
      param_4 = (((int)sVar1 * (int)local_24[iVar6]) / 1000) * 0x10000 >> 0x10;
    }
    break;
  case 0x66:
    break;
  case 0x67:
    break;
  case 0x68:
    break;
  case 0x69:
    break;
  case 0x6a:
    goto LAB_021aa888;
  case 0x6b:
    break;
  case 0x6c:
    goto LAB_021aa87c;
  case 0x6d:
    break;
  case 0x6e:
    break;
  case 0x6f:
    goto LAB_021aa870;
  case 0x70:
    break;
  case 0x71:
    iVar6 = 1;
LAB_021aa870:
    iVar6 = (iVar6 + 1) * 0x1000000 >> 0x18;
LAB_021aa87c:
    iVar6 = (iVar6 + 1) * 0x1000000 >> 0x18;
LAB_021aa888:
    uVar4 = FUN_02048ab8(param_3);
    if (((uVar4 & 7) >> 2 != 0) &&
       ((byte)((&DAT_0221d45b)[param_2 * 0x1f8] - 3) < 2)) {
      param_4 = (((int)sVar1 * (int)local_24[iVar6]) / 1000) * 0x10000 >> 0x10;
    }
    break;
  case 0x72:
    break;
  case 0x73:
    break;
  case 0x74:
    goto LAB_021aa900;
  case 0x75:
    break;
  case 0x76:
    goto LAB_021aa97c;
  case 0x77:
    break;
  case 0x78:
    break;
  case 0x79:
    iVar6 = 2;
LAB_021aa900:
    uVar4 = FUN_02048ab8(param_3);
    if (((uVar4 & 7) >> 2 != 0) &&
       ((&DAT_0221d45b)[param_2 * 0x1f8] == 0x01 ||
        (&DAT_0221d45b)[param_2 * 0x1f8] == 0x05)) {
      param_4 = (((int)sVar1 *
                 (int)*(short *)((int)local_24 +
                                ((iVar6 + 1) * 0x1000000 >> 0x17))) / 1000) *
                0x10000 >> 0x10;
    }
    break;
  case 0x7a:
    break;
  case 0x7b:
    iVar6 = 8;
LAB_021aa97c:
    uVar5 = (iVar6 + 8) * 0x1000000;
    uVar7 = (int)uVar5 >> 0x18;
    if ((&DAT_0221e508)[param_1 >> 2] == 0x02) {
      uVar5 = (uint)(byte)(&DAT_0221e50a)[param_1 >> 2];
    }
    if ((&DAT_0221e508)[param_1 >> 2] == 0x02 && param_2 == uVar5) {
      uVar7 = 0;
    }
    uVar4 = FUN_02048ab8(param_3);
    if ((((uVar4 & 0x1f) >> 4 != 0) &&
        (uVar5 = FUN_02035830(), (uVar5 & 0xff) < uVar7)) &&
       (iVar6 = FUN_02186ac0(param_2), cVar3 = DAT_0221e400, iVar6 != 0)) {
      (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 3;
      (&DAT_0221d2bc)[param_2 * 2] =
           (&DAT_0221d2bc)[param_2 * 2] & 0xfffffffe | 1;
      DAT_0221e42a = 1;
      DAT_0221e424 = 1;
      DAT_0221e42c = 2;
      DAT_0221e426 = 2;
      if (((cVar3 == -0x80 || cVar3 == 0x40) || cVar3 == 0x41) || cVar3 == 0x02)
      {
        DAT_0221e428 = 0;
        DAT_0221e42e = 0x13;
        FUN_020361e4(0,param_2);
      }
      else {
        DAT_0221e428 = 0;
        DAT_0221e42e = 0x13;
        FUN_020361e4(0,param_2);
      }
      param_4 = 0;
    }
    break;
  case 0x7c:
    break;
  case 0x7d:
    break;
  case 0x7e:
    break;
  case 0x7f:
    break;
  case 0x80:
    break;
  case 0x81:
    break;
  case 0x82:
    break;
  case 0x83:
    break;
  case 0x84:
    break;
  case 0x85:
    break;
  case 0x86:
    break;
  case 0x87:
    break;
  case 0x88:
    break;
  case 0x89:
    break;
  case 0x8a:
    goto LAB_021aa76c;
  }
  return param_4;
}
