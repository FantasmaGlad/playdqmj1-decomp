#pragma pseudocode raw

void FUN_021b7f00(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_021b6384();
  cVar1 = 0x00;
  if (iVar2 != 0) {
    cVar1 = DAT_021e0cc4;
  }
  if ((iVar2 != 0 && cVar1 != 0x00) && (iVar2 = FUN_021bbd6c(), iVar2 != 0)) {
    iVar2 = FUN_0205461c();
    uVar3 = iVar2 + 1;
    if (27000 < uVar3) {
      uVar3 = 0;
    }
    FUN_021b60e4(uVar3);
    FUN_0205462c(uVar3);
  }
  iVar2 = FUN_021b02f0();
  if (iVar2 != 0) {
    FUN_021b031c();
  }
  if (DAT_0209a074 != 0) {
    DAT_0209a074 = DAT_0209a074 + 1;
  }
  return;
}
