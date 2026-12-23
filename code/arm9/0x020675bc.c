#pragma pseudocode raw

undefined1 FUN_020675bc(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = DAT_02181f8e;
  if (param_2 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  DAT_02181f8e = param_1 != 0 | bVar2;
  return uVar1;
}
