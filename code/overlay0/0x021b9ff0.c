#pragma pseudocode raw

undefined4 FUN_021b9ff0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x8c);
  uVar1 = FUN_0200243c(param_2 - *(int *)(param_1 + 0x70),
                       param_4 - *(int *)(param_1 + 0x78),
                       *(int *)(param_1 + 0x78),param_4,param_4);
  uVar1 = FUN_02001ec0(uVar1,0x47);
  FUN_02036c80(param_1,uVar1,0);
  return uVar2;
}
