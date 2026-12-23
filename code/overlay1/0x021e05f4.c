#pragma pseudocode raw

undefined4 FUN_021e05f4(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  FUN_020361e4(0,param_3);
  if (param_1 < 0x98) {
    if (0x96 < param_1) {
LAB_021e06bc:
      if ((param_3 & 4) == (uint)DAT_0221e402) {
        uVar1 = 5;
      }
      else {
        uVar1 = 7;
      }
      return uVar1;
    }
    if (param_1 < 0x2a) {
      if (0x28 < param_1) {
        return 0x17;
      }
      if (param_1 == 0x1f) {
        return 0x17;
      }
    }
    else {
      switch(param_1) {
      case 0x68:
        break;
      case 0x69:
        break;
      case 0x6a:
        break;
      case 0x6b:
        goto LAB_021e06bc;
      case 0x6c:
        break;
      case 0x6d:
        return 0x120;
      case 0x6e:
        if ((param_3 & 4) == (uint)DAT_0221e402) {
          FUN_02036304(param_3);
          return 0x141;
        }
        return 0x7d;
      case 0x6f:
        return 0x7e;
      case 0x70:
        return 0x7f;
      case 0x71:
        return 0x80;
      case 0x72:
        if (((byte)(&DAT_0221d616)[param_3 * 0x1f8] & 0x1f) >> 4 == 0) {
          uVar1 = 0x81;
        }
        else {
          uVar1 = 0x82;
        }
        return uVar1;
      case 0x73:
        if ((param_3 & 4) == (uint)DAT_0221e402) {
          if ((char)(&DAT_0221d615)[param_3 * 0x1f8] < 0x00) {
            uVar1 = 0x47;
          }
          else {
            uVar1 = 0x46;
          }
          return uVar1;
        }
        if ((char)(&DAT_0221d615)[param_3 * 0x1f8] < 0x00) {
          uVar1 = 0x45;
        }
        else {
          uVar1 = 0x44;
        }
        return uVar1;
      case 0x74:
        if (((byte)(&DAT_0221d617)[param_3 * 0x1f8] & 0x1f) >> 4 == 0) {
          uVar1 = 0x57;
        }
        else {
          uVar1 = 0x58;
        }
        return uVar1;
      case 0x75:
        break;
      case 0x76:
        break;
      case 0x77:
        break;
      case 0x78:
        if (((byte)(&DAT_0221d626)[param_3 * 0x1f8] & 0x1f) >> 4 == 0) {
          return 0xc4;
        }
        FUN_02036304(param_3);
        return 0xc5;
      case 0x79:
        if (((byte)(&DAT_0221d625)[param_3 * 0x1f8] & 0x1f) >> 4 == 0) {
          uVar1 = 0x89;
        }
        else {
          uVar1 = 0x8a;
        }
        return uVar1;
      case 0x7a:
        if (((byte)(&DAT_0221d618)[param_3 * 0x1f8] & 0x3f) >> 4 == 1) {
          uVar1 = 0x41;
        }
        else {
          uVar1 = 0x40;
        }
        return uVar1;
      }
    }
  }
  else if (param_1 < 0xa4) {
    if (0xa2 < param_1) {
      return 0x17;
    }
    if (param_1 == 0x98) goto LAB_021e06bc;
  }
  else if (param_1 == 0xae) {
    return 0xbf;
  }
  return 0;
}
