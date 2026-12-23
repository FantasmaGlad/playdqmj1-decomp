#pragma pseudocode raw

void FUN_0219d510(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  
  cVar2 = FUN_0203ad74(0x2e);
  cVar1 = (char)param_1;
  switch(param_1) {
  case 0:
    break;
  case 1:
    goto LAB_0219d59c;
  case 2:
    goto LAB_0219d59c;
  case 3:
    goto LAB_0219d59c;
  case 4:
    goto LAB_0219d59c;
  case 5:
LAB_0219d59c:
    DAT_021ef4c9 = cVar2 + (cVar1 + -1) * 0x04;
    return;
  case 6:
    break;
  case 7:
    DAT_021ef4c9 = cVar2 + cVar1 * 0x03 + -1;
    return;
  case 8:
    break;
  case 9:
    break;
  case 10:
    goto LAB_0219d5c8;
  case 0xb:
    goto LAB_0219d5c8;
  case 0xc:
LAB_0219d5c8:
    DAT_021ef4c9 = cVar2 + (cVar1 + -4) * 0x04 + -1;
    return;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    DAT_021ef4c9 = 0x24;
    return;
  case 0x10:
    break;
  case 0x11:
    DAT_021ef4c9 = 0x25;
    return;
  case 0x12:
    DAT_021ef4c9 = 0x26;
    return;
  case 0x13:
    break;
  case 0x14:
    break;
  case 0x15:
    break;
  case 0x16:
    break;
  case 0x17:
    break;
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    goto LAB_0219d610;
  case 0x1b:
LAB_0219d610:
    DAT_021ef4c9 = cVar2 + (cVar1 + -0xf) * 0x04;
    return;
  }
  DAT_021ef4c9 = 0;
  return;
}
