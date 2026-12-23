#pragma pseudocode raw

void FUN_02055588(undefined4 param_1)

{
  uint *puVar1;
  int *piVar2;
  
  FUN_02056384();
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
  FUN_02056584(0);
  FUN_020562d4(0x11);
  DAT_021710d3 = (undefined1)param_1;
  DAT_021710be = 7;
  DAT_0217109c = 0;
  DAT_021710d2 = 0;
  switch(param_1) {
  case 0:
    piVar2 = (int *)func_0x0218abe8();
    DAT_021710d1 = *piVar2 != 0;
    return;
  case 1:
    piVar2 = (int *)func_0x0218ac00();
    if ((*piVar2 == 0) ||
       (puVar1 = (uint *)func_0x0218ac30(), 9999999 < *puVar1)) {
      DAT_021710d1 = 0;
    }
    else {
      DAT_021710d1 = 1;
    }
    return;
  case 2:
    piVar2 = (int *)func_0x0218abf4();
    if (*piVar2 == 0) {
      DAT_021710d1 = 0;
    }
    else {
      DAT_021710d1 = 3;
    }
    break;
  case 3:
    piVar2 = (int *)func_0x0218ac0c();
    DAT_021710d1 = *piVar2 != 0;
    return;
  case 4:
    piVar2 = (int *)func_0x0218ac24();
    if ((*piVar2 == 0) || (puVar1 = (uint *)FUN_0218ac3c(), 9999999 < *puVar1))
    {
      DAT_021710d1 = 0;
    }
    else {
      DAT_021710d1 = 1;
    }
    return;
  case 5:
    piVar2 = (int *)func_0x0218ac18();
    if (*piVar2 == 0) {
      DAT_021710d1 = 0;
    }
    else {
      DAT_021710d1 = 3;
    }
    return;
  default:
    DAT_021710d1 = 1;
    return;
  }
  return;
}
