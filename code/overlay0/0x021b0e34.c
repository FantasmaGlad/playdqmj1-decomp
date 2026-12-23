#pragma pseudocode raw

bool FUN_021b0e34(uint param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  iVar1 = FUN_021b6384();
  if (iVar1 == 0) {
    if (param_1 != 0) {
      bVar2 = false;
    }
  }
  else {
    iVar1 = FUN_021b9140();
    if (((iVar1 + -4) * 0x1000000 >> 0x18 & 0xffU) < 2) {
      bVar2 = 1 < param_1;
    }
    else {
      bVar2 = param_1 != 2;
    }
  }
  return bVar2;
}
