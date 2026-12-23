#pragma pseudocode raw

undefined4 FUN_021c7708(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_r4;
  bool bVar3;
  
  bVar3 = *(char *)(param_1 + 0x102) != 0x00;
  cVar1 = 0x00;
  if (bVar3) {
    cVar1 = *(char *)(param_1 + 0x104);
  }
  if ((bVar3 && cVar1 != 0x00) &&
     (iVar2 = FUN_021c384c(param_1 + 0x70), iVar2 != 0)) {
    if (*(short *)(param_1 + 0x19c) != 0) {
      FUN_0203ff0c(0,param_1 + 400,0xffffffff);
    }
    FUN_0203fec0(0,param_1,0xffffffff);
    unaff_r4 = 1;
  }
  return unaff_r4;
}
