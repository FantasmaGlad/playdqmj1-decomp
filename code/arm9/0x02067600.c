#pragma pseudocode raw

bool FUN_02067600(int param_1)

{
  bool bVar1;
  
  bVar1 = (DAT_02181f8e & 4) != 0;
  if (param_1 == 0) {
    DAT_02181f8e = DAT_02181f8e & 0xfb;
    return bVar1;
  }
  DAT_02181f8e = DAT_02181f8e | 4;
  return bVar1;
}
