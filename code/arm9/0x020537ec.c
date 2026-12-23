#pragma pseudocode raw

undefined4 * FUN_020537ec(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (0x83 < param_1) {
    if (param_1 < 0x86) {
      if (0x84 < param_1) {
        if (param_2 == 0x80) {
          puVar1 = (undefined4 *)FUN_020507e8();
          return puVar1;
        }
        return *(undefined4 **)(&DAT_02180f84 + param_2 * 4);
      }
      if (param_1 == 0x84) {
        return *(undefined4 **)(&DAT_021ef084 + param_2 * 4);
      }
    }
    else if (param_1 < 0x87) {
      if (param_1 == 0x86) {
        return *(undefined4 **)(&DAT_0207a4e0 + param_2 * 4);
      }
    }
    else {
      switch(param_1) {
      case 0x87:
        return &DAT_0208f850 + param_2 * 0x65;
      case 0x88:
        return *(undefined4 **)(&DAT_0216f568 + param_2 * 4);
      case 0x89:
        return *(undefined4 **)(&DAT_0217d3e4 + param_2 * 4);
      case 0x8a:
        return *(undefined4 **)(&DAT_0217d7a8 + param_2 * 4);
      case 0x8b:
        return *(undefined4 **)(&DAT_021f2680 + param_2 * 4);
      case 0x8c:
        return *(undefined4 **)(&DAT_0220fc04 + param_2 * 4);
      case 0x8d:
        return *(undefined4 **)(&DAT_0220f698 + param_2 * 4);
      case 0x8e:
        return *(undefined4 **)(&DAT_0220f4d8 + param_2 * 4);
      case 0x8f:
        return *(undefined4 **)(&DAT_022100ec + param_2 * 4);
      case 0x90:
        return &DAT_0208f850 + (param_2 + -1) * 0x65;
      case 0x91:
        return *(undefined4 **)(&DAT_02210124 + param_2 * 4);
      case 0x92:
        return *(undefined4 **)(&DAT_02167740 + param_2 * 4);
      case 0x93:
        return *(undefined4 **)(&DAT_021ef79c + param_2 * 4);
      case 0x94:
        return *(undefined4 **)(&DAT_021ef99c + param_2 * 4);
      case 0x95:
        return *(undefined4 **)(&DAT_021efadc + param_2 * 4);
      case 0x96:
        return *(undefined4 **)(&DAT_021efc20 + param_2 * 4);
      case 0x97:
        return *(undefined4 **)(&DAT_021ef4cc + param_2 * 4);
      case 0x98:
        return *(undefined4 **)(&DAT_021fa154 + param_2 * 4);
      case 0x99:
        return *(undefined4 **)(&DAT_021ef978 + param_2 * 4);
      case 0x9a:
        return *(undefined4 **)(&DAT_021ef5f4 + param_2 * 4);
      case 0x9b:
        return *(undefined4 **)(&DAT_022102c0 + param_2 * 4);
      case 0x9c:
        return *(undefined4 **)(&DAT_021e31cc + param_2 * 4);
      case 0x9d:
        return (undefined4 *)(&DAT_02210730)[param_2];
      case 0x9e:
        return *(undefined4 **)(&DAT_022107a8 + param_2 * 4);
      case 0x9f:
        return *(undefined4 **)(&DAT_02210b3c + param_2 * 4);
      case 0xa0:
        return (undefined4 *)(&PTR_DAT_021da884)[param_2];
      case 0xa1:
        return *(undefined4 **)(&DAT_02180728 + param_2 * 4);
      case 0xa2:
        return *(undefined4 **)(&DAT_02210c2c + param_2 * 4);
      case 0xa3:
        return *(undefined4 **)(&DAT_021ee680 + param_2 * 4);
      case 0xa4:
        return *(undefined4 **)(&DAT_02211694 + param_2 * 4);
      case 0xa5:
        return *(undefined4 **)(&DAT_021ee71c + param_2 * 4);
      case 0xa6:
        break;
      case 0xa7:
        return *(undefined4 **)(&DAT_021673a8 + param_2 * 4);
      case 0xa8:
        return *(undefined4 **)(&DAT_02180fa4 + param_2 * 4);
      case 0xa9:
        return *(undefined4 **)(&DAT_02181164 + param_2 * 4);
      case 0xaa:
        return *(undefined4 **)(param_2 * 4 + 0x2214070);
      case 0xab:
        return *(undefined4 **)(&DAT_021ee888 + param_2 * 4);
      case 0xac:
        return *(undefined4 **)(&DAT_021ee884 + param_2 * 4);
      case 0xad:
        return *(undefined4 **)(&DAT_022117cc + param_2 * 4);
      case 0xae:
        return *(undefined4 **)(&DAT_02182b14 + param_2 * 4);
      case 0xaf:
        return *(undefined4 **)(&DAT_02182c98 + param_2 * 4);
      case 0xb0:
        return *(undefined4 **)(&DAT_02182d64 + param_2 * 4);
      case 0xb1:
        return *(undefined4 **)(&DAT_02182dc4 + param_2 * 4);
      case 0xb2:
        return *(undefined4 **)(&DAT_02182dec + param_2 * 4);
      case 0xb3:
        return *(undefined4 **)(&DAT_021831f0 + param_2 * 4);
      case 0xb4:
        return *(undefined4 **)(&DAT_021fa134 + param_2 * 4);
      case 0xb5:
        return *(undefined4 **)(&DAT_02180f6c + param_2 * 4);
      }
    }
    goto switchD_02053814_default;
  }
  if (0x82 < param_1) {
    return *(undefined4 **)(&DAT_021ef0d4 + param_2 * 4);
  }
  if (0x80 < param_1) {
    if (param_1 < 0x82) {
      if (param_1 == 0x81) {
        return *(undefined4 **)(&DAT_021e2f58 + param_2 * 4);
      }
    }
    else if (param_1 == 0x82) {
      switch(param_2) {
      case 0:
        return (undefined4 *)&DAT_02099e04;
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      default:
        FUN_02008db0();
        return (undefined4 *)0x0;
      }
      return &DAT_0208f850 + (uint)(byte)(&DAT_02099f31)[param_2] * 0x65;
    }
    goto switchD_02053814_default;
  }
  if (0x7f < param_1) {
    return *(undefined4 **)(&DAT_0216b4e0 + param_2 * 4);
  }
  switch(param_1) {
  case 0:
  default:
switchD_02053814_default:
    FUN_02008db0();
    break;
  case 1:
    puVar1 = *(undefined4 **)(&DAT_021697bc + param_2 * 4);
    break;
  case 2:
    puVar1 = *(undefined4 **)(&DAT_0216725c + param_2 * 4);
    break;
  case 3:
    goto switchD_02053814_default;
  case 4:
    puVar1 = *(undefined4 **)(&DAT_02169348 + param_2 * 4);
    break;
  case 5:
    puVar1 = *(undefined4 **)(&DAT_02167740 + param_2 * 4);
    break;
  case 6:
    puVar1 = *(undefined4 **)(&DAT_02168b40 + param_2 * 4);
    break;
  case 7:
    puVar1 = *(undefined4 **)(&DAT_02167b40 + param_2 * 4);
    break;
  case 8:
    puVar1 = *(undefined4 **)(&DAT_02168f44 + param_2 * 4);
    break;
  case 9:
    goto switchD_02053814_default;
  case 10:
    puVar1 = *(undefined4 **)(&DAT_02167f40 + param_2 * 4);
  }
  return puVar1;
}
