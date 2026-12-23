#pragma pseudocode raw

undefined4 FUN_021cbc88(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_021cbc3c();
  if (iVar1 == 0) {
    uVar2 = FUN_021cbd20(param_1,param_2);
    return uVar2;
  }
  if (param_1 < 1) {
    param_1 = -1;
  }
  DAT_0220f244 = 0xffffffff;
  if (param_2 < 1) {
    param_2 = -1;
  }
  DAT_0220f248 = 0xffffffff;
  DAT_0220f24c = param_1;
  DAT_0220f250 = param_2;
  DAT_0220f240 = FUN_021b90d0(0x27);
  DAT_0220f1dc = 0;
  DAT_0220f1de = 0;
  return 1;
}
