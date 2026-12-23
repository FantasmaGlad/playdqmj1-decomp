#pragma pseudocode raw

short * FUN_02215c74(uint param_1)

{
  short sVar1;
  
  sVar1 = *DAT_02220d2c;
  if (sVar1 == 0) {
    param_1 = (uint)(ushort)DAT_02220d2c[1];
  }
  if (sVar1 != 0 || param_1 != 0) {
    DAT_022208dc = DAT_02220d2c[1];
    DAT_022208da = sVar1;
  }
  else {
    *DAT_02220d2c = DAT_022208da;
    DAT_02220d2c[1] = DAT_022208dc;
  }
  return DAT_02220d2c;
}
