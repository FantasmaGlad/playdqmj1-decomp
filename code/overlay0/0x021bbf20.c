#pragma pseudocode raw

uint FUN_021bbf20(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_021bbe00();
  if (iVar1 == 0) {
    if (DAT_02208cf8 == 0x00) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)(param_1 == 0);
      iVar1 = FUN_021bbc44();
      if ((iVar1 != 0) && (uVar2 == 0)) {
        uVar2 = FUN_021bb6d0();
      }
      if (uVar2 == 0) {
        uVar2 = FUN_021bbe34();
      }
      FUN_021bbe4c();
      DAT_02208bc5 = DAT_02208bc5 + 0x01;
    }
  }
  FUN_02036978(&DAT_02208ac0);
  return uVar2;
}
