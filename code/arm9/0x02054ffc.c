#pragma pseudocode raw

void FUN_02054ffc(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = DAT_021710bd;
  if (6 < DAT_021710be) {
    return;
  }
  DAT_021710d8 = param_1;
  DAT_021710dc = param_2;
  FUN_020562d4(3);
  DAT_021710c0 = 0;
  DAT_021710c4 = 0;
  DAT_021710c8 = 0;
  DAT_021710cc = 0;
  DAT_021710e0 = 0;
  if (param_1 != 0) {
    DAT_021710c0 = (uint)*(ushort *)(param_1 + 0xc);
  }
  if (param_2 != 0) {
    DAT_021710c4 = (uint)*(ushort *)(param_2 + 0xc);
  }
  if (cVar1 != 0x03) {
    DAT_021710be = 0xb;
    return;
  }
  if (DAT_021710be < 4) {
    DAT_021710be = 0xb;
  }
  else {
    DAT_021710be = 0xe;
  }
  return;
}
