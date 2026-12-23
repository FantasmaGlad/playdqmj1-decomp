#pragma pseudocode raw

uint FUN_021d73fc(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  uVar2 = FUN_02048724(param_1 & 0xffff);
  if (param_2 == 0) {
    return uVar2;
  }
  if ((*(byte *)(param_2 + 0x9e) & 1) != 0) {
    iVar1 = uVar2 * 3;
    uVar4 = iVar1 >> 0x1f;
    iVar3 = -uVar4;
    bVar5 = (uVar2 * -0x40000000 + uVar4 >> 0x1e | uVar4 << 2) != uVar4;
    if (bVar5) {
      iVar3 = 1;
    }
    if (!bVar5) {
      iVar3 = 0;
    }
    uVar2 = iVar3 + ((int)(iVar1 + ((uint)(iVar1 >> 1) >> 0x1e)) >> 2);
  }
  if ((*(byte *)(param_2 + 0x9e) & 3) >> 1 != 0) {
    uVar4 = (uVar2 & 0x7fffffff) >> 0x1e;
    bVar5 = uVar4 + (uVar2 * -0x80000000 - uVar4 >> 0x1e | uVar4 * -4) != 0;
    if (bVar5) {
      uVar4 = 1;
    }
    if (!bVar5) {
      uVar4 = 0;
    }
    uVar2 = uVar4 + ((int)(uVar2 * 2 + ((uint)((int)(uVar2 * 2) >> 1) >> 0x1e))
                    >> 2);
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
    return uVar2;
  }
  if (*(char *)(param_2 + 0x9c) < 0x00) {
    return (int)(uVar2 * 9) / 10;
  }
  return uVar2;
}
