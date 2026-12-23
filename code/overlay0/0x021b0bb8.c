#pragma pseudocode raw

undefined4 FUN_021b0bb8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == -1) {
    param_1 = (int)DAT_02201754;
  }
  uVar1 = FUN_02054650();
  iVar2 = FUN_021ac8dc(param_1);
  if (iVar2 == 0) {
    if (param_1 == 0x40) {
      FUN_02054650();
      FUN_020546b4();
    }
  }
  else {
    FUN_02054660();
  }
  return uVar1;
}
