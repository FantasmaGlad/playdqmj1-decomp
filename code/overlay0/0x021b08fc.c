#pragma pseudocode raw

bool FUN_021b08fc(char param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = FUN_021b9140();
  bVar1 = 1 < ((iVar2 + -4) * 0x1000000 >> 0x18 & 0xffU);
  if (bVar1) {
    bVar3 = param_1 == 0x18;
  }
  else {
    bVar3 = param_1 == 0x15;
  }
  return !bVar3 && (bVar1 || param_1 != 0x07);
}
