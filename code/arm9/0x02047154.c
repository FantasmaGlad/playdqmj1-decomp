#pragma pseudocode raw

undefined1 FUN_02047154(uint param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_1 < 0xcf) {
    return (&PTR_DAT_0206e008)[param_2][param_1];
  }
  if (param_1 == 0xd0) {
    uVar1 = 8;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
