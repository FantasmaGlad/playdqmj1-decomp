#pragma pseudocode raw

int FUN_021a6018(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_020489b4(DAT_0221e40a);
  if ((uVar1 & 0xff) >> 7 != 0) {
    if (((byte)(&DAT_0221d629)[param_1 * 0x1f8] & 0x1f) >> 4 != 0) {
      uVar1 = FUN_02035830();
      return ((int)((ulonglong)(param_3 * (uVar1 % 0x32 + 200)) * 0x51eb851f >>
                   0x20) << 0xb) >> 0x10;
    }
  }
  return param_3;
}
