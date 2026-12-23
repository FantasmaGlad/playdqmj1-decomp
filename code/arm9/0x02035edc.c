#pragma pseudocode raw

uint FUN_02035edc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar2 = FUN_02048724();
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  param_2 = param_2 * 0x1f8;
  if ((*(byte *)(param_2 + 0x221d4fa) & 1) != 0) {
    iVar1 = uVar2 * 3;
    uVar5 = iVar1 >> 0x1f;
    iVar4 = -uVar5;
    bVar6 = (uVar2 * -0x40000000 + uVar5 >> 0x1e | uVar5 << 2) != uVar5;
    if (bVar6) {
      iVar4 = 1;
    }
    if (!bVar6) {
      iVar4 = 0;
    }
    uVar2 = (iVar4 + ((int)(iVar1 + ((uint)(iVar1 >> 1) >> 0x1e)) >> 2)) *
            0x10000 >> 0x10;
  }
  if ((*(byte *)(param_2 + 0x221d4fa) & 3) >> 1 != 0) {
    uVar5 = (uVar2 & 0x7fffffff) >> 0x1e;
    bVar6 = uVar5 + (uVar2 * -0x80000000 - uVar5 >> 0x1e | uVar5 * -4) != 0;
    if (bVar6) {
      uVar5 = 1;
    }
    if (!bVar6) {
      uVar5 = 0;
    }
    uVar2 = (int)((uVar5 + ((int)(uVar2 * 2 +
                                 ((uint)((int)(uVar2 * 2) >> 1) >> 0x1e)) >> 2))
                 * 0x10000) >> 0x10;
  }
  switch(param_1) {
  case 0x20:
    break;
  case 0x21:
    break;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  default:
    goto switchD_02035f80_default;
  }
  if (*(char *)(param_2 + 0x221d4f8) < 0x00) {
    uVar2 = ((int)(uVar2 * 9) / 10) * 0x10000 >> 0x10;
  }
switchD_02035f80_default:
  uVar3 = FUN_020488dc(param_1);
  switch(uVar3) {
  case 0:
    break;
  case 1:
    if ((*(byte *)(param_2 + 0x221d4f9) & 1) != 0) {
      uVar2 = ((int)(uVar2 * 9) / 10) * 0x10000 >> 0x10;
    }
    break;
  case 2:
    if ((*(byte *)(param_2 + 0x221d4f9) & 3) >> 1 != 0) {
      uVar2 = ((int)(uVar2 * 9) / 10) * 0x10000 >> 0x10;
    }
    break;
  case 3:
    if ((*(byte *)(param_2 + 0x221d4f9) & 7) >> 2 != 0) {
      uVar2 = ((int)(uVar2 * 9) / 10) * 0x10000 >> 0x10;
    }
    break;
  case 4:
    if ((*(byte *)(param_2 + 0x221d4f9) & 0xf) >> 3 != 0) {
      uVar2 = ((int)(uVar2 * 9) / 10) * 0x10000 >> 0x10;
    }
    break;
  case 5:
    if ((*(byte *)(param_2 + 0x221d4f9) & 0x1f) >> 4 != 0) {
      uVar2 = ((int)(uVar2 * 9) / 10) * 0x10000 >> 0x10;
    }
    break;
  case 6:
    if ((*(byte *)(param_2 + 0x221d4f9) & 0x3f) >> 5 != 0) {
      uVar2 = ((int)(uVar2 * 9) / 10) * 0x10000 >> 0x10;
    }
  }
  return uVar2;
}
