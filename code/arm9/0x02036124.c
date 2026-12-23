#pragma pseudocode raw

undefined4 FUN_02036124(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    switch(*(undefined1 *)(param_1 * 0x1f8 + 0x221d514)) {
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
    default:
      goto switchD_0203614c_default;
    }
    if (*(char *)((param_1 >> 2) + 0x221e508) != 0x02) {
      return 1;
    }
  }
switchD_0203614c_default:
  uVar1 = FUN_0204879c(param_2);
  return uVar1;
}
