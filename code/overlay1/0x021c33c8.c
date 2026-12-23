#pragma pseudocode raw

undefined4 FUN_021c33c8(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  switch(DAT_0221e578) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  default:
    goto switchD_021c33dc_default;
  }
  uVar3 = (uint)DAT_0221e402;
  iVar5 = 0;
  iVar6 = 0;
  uVar4 = uVar3 + DAT_0221e404;
  if (uVar3 < uVar4) {
    puVar2 = &DAT_0221d438 + uVar3 * 0x1f8;
    do {
      pcVar1 = puVar2 + 0x82;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 0x1f8;
      if (*pcVar1 == 0x00) {
        iVar5 = iVar5 + 1;
      }
    } while ((int)uVar3 < (int)uVar4);
  }
  uVar4 = (uint)DAT_0221e403;
  uVar3 = uVar4 + DAT_0221e405;
  if (uVar4 < uVar3) {
    puVar2 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      pcVar1 = puVar2 + 0x82;
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 0x1f8;
      if (*pcVar1 == 0x00) {
        iVar6 = iVar6 + 1;
      }
    } while ((int)uVar4 < (int)uVar3);
  }
  if (0 < iVar5) {
    iVar5 = iVar6;
  }
  if (iVar5 < 1) {
    DAT_0221e584 = 6;
    DAT_0221e578 = 0;
  }
  else {
    DAT_0221e430 = DAT_0221e430 + 1;
    if (DAT_0221e430 < DAT_0221e431) {
      DAT_0221e584 = 4;
      DAT_0221e578 = 0;
    }
    else {
      DAT_0221e584 = 2;
      DAT_0221e578 = 0;
    }
  }
switchD_021c33dc_default:
  return 2;
}
