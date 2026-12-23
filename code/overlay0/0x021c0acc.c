#pragma pseudocode raw

bool FUN_021c0acc(int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if (param_1 == 1) {
    FUN_02002830(10,0,0);
  }
  else {
    bVar1 = param_1 == 0;
    if (bVar1) {
      FUN_02002830(1,0,1);
    }
  }
  return bVar1;
}
