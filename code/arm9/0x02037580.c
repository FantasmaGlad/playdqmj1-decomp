#pragma pseudocode raw

undefined4 FUN_02037580(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((DAT_02089471 != 0x00) &&
     (iVar1 = FUN_0203fd34(param_1,&DAT_02089438,0), iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x28) = param_2;
    FUN_020375dc(param_1,0x19a,0x19a,0x19a);
    uVar2 = 1;
  }
  return uVar2;
}
