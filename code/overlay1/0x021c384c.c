#pragma pseudocode raw

undefined4
FUN_021c384c(int *param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_28 [2];
  int local_20;
  int local_1c [2];
  int local_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  FUN_0203f5f8(0,local_1c);
  FUN_0203f624(0,local_28);
  FUN_0200243c(local_28[0] - local_1c[0],local_20 - local_14);
  uVar1 = FUN_02026ccc();
  FUN_0202681c(uVar1,0x3c8efa35);
  iVar2 = FUN_02026c58();
  FUN_0200243c(*param_1 - local_1c[0],param_1[2] - local_14);
  uVar1 = FUN_02026ccc();
  FUN_0202681c(uVar1,0x3c8efa35);
  iVar3 = FUN_02026c58();
  if (iVar2 < iVar3) {
    iVar3 = iVar3 - iVar2;
  }
  else {
    iVar3 = iVar2 - iVar3;
  }
  if ((iVar3 < 0x4b000) || (0x11d000 < iVar3)) {
    return 1;
  }
  return 0;
}
