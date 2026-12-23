#pragma pseudocode raw

undefined4 FUN_021cbd20(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  
  uVar2 = 0;
  uVar1 = FUN_021b90c0();
  bVar3 = uVar1 == 0x27;
  if (bVar3) {
    uVar1 = (uint)DAT_0220f1de;
  }
  if (bVar3 && uVar1 == 2) {
    if (param_1 < 1) {
      param_1 = -1;
    }
    if (param_2 < 1) {
      param_2 = -1;
    }
    DAT_0220f1de = 3;
    DAT_0220f244 = param_1;
    DAT_0220f248 = param_2;
    if (DAT_0220f1dd != 0x00) {
      FUN_021cbf48(0,0);
      FUN_021cbf48(1,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}
