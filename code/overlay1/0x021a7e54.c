#pragma pseudocode raw

void FUN_021a7e54(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  switch((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8]) {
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
    goto switchD_021a7e78_default;
  }
  if ((param_2 == 0) &&
     ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] != 0x02)) {
    uVar1 = *(undefined4 *)(DAT_0221ba54 + 0x32c);
    *param_1 = *(undefined4 *)(DAT_0221ba54 + 0x328);
    param_1[1] = uVar1;
    return;
  }
switchD_021a7e78_default:
  uVar1 = *(undefined4 *)(DAT_0221ba54 + param_2 * 8 + 4);
  *param_1 = *(undefined4 *)(DAT_0221ba54 + param_2 * 8);
  param_1[1] = uVar1;
  return;
}
