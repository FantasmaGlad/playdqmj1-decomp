#pragma pseudocode raw

void FUN_020497fc(undefined4 param_1,uint param_2,int param_3,int param_4,
                 byte param_5,byte param_6)

{
  undefined2 uVar1;
  
  if (param_3 != param_4) {
    return;
  }
  if (param_6 <= DAT_0208bca5) {
    return;
  }
  uVar1 = (undefined2)param_2;
  if (param_2 == 0) {
    DAT_0216bd66 = 0;
    DAT_0216bd64 = 0;
    DAT_0216bd60 = 10;
    DAT_0216bd5c._0_2_ = 0;
    DAT_0216bd5a = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  if ((param_2 != 0) && (param_2 < 0x1c)) {
    if (param_2 == 0x1a) {
      DAT_0216bd66 = 0;
      DAT_0216bd60 = 9;
      DAT_0216bd64 = (ushort)param_5;
      DAT_0216bd5c._0_2_ = 0x1a;
      DAT_0216bd5a = 0;
      DAT_0216bd68._0_2_ = 0;
      return;
    }
    if (param_2 == 0x19) {
      DAT_0216bd66 = 0;
      DAT_0216bd64 = (ushort)param_5;
      DAT_0216bd60 = 8;
      DAT_0216bd5c._0_2_ = 0x19;
      DAT_0216bd5a = 0;
      DAT_0216bd68._0_2_ = 0;
      return;
    }
    DAT_0216bd64 = 0;
    DAT_0216bd66 = 0;
    DAT_0216bd60 = 7;
    DAT_0216bd5c._0_2_ = uVar1;
    DAT_0216bd5a = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  if ((0x7f < param_2) && (param_2 < 0x94)) {
    DAT_0216bd66 = (ushort)(byte)(&DAT_02075cc0)[(int)(param_2 - 0x7f) % 10];
    DAT_0216bd64 = 0;
    DAT_0216bd60 = (int)(param_2 - 0x80) / 10;
    DAT_0216bd5c._0_2_ = uVar1;
    DAT_0216bd5a = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  if ((0x7f < param_2) && (param_2 < 0x94)) {
    DAT_0216bd66 = (ushort)(byte)(&DAT_02075cc0)[(int)(param_2 - 0x7f) % 10];
    DAT_0216bd60 = (int)(param_2 - 0x80) / 10;
    DAT_0216bd5c._0_2_ = uVar1;
    DAT_0216bd5a = 0;
    DAT_0216bd64 = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  if ((0x93 < param_2) && (param_2 < 0x9e)) {
    DAT_0216bd66 = (ushort)(byte)(&DAT_02075ccc)[(int)(param_2 - 0x7f) % 10];
    DAT_0216bd60 = (int)(param_2 - 0x80) / 10;
    DAT_0216bd5c._0_2_ = uVar1;
    DAT_0216bd5a = 0;
    DAT_0216bd64 = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  if ((0x9d < param_2) && (param_2 < 0xa8)) {
    DAT_0216bd66 = (ushort)(byte)(&DAT_02075ccc)[(int)(param_2 - 0x7f) % 10];
    DAT_0216bd60 = (int)(param_2 - 0x80) / 10;
    DAT_0216bd5c._0_2_ = uVar1;
    DAT_0216bd5a = 0;
    DAT_0216bd64 = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  if ((0xa7 < param_2) && (param_2 < 0xb2)) {
    DAT_0216bd66 = (ushort)(byte)(&DAT_02075ccc)[(int)(param_2 - 0x7f) % 10];
    DAT_0216bd60 = (int)(param_2 - 0x80) / 10;
    DAT_0216bd5c._0_2_ = uVar1;
    DAT_0216bd5a = 0;
    DAT_0216bd64 = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  if ((0xb1 < param_2) && (param_2 < 0xbc)) {
    DAT_0216bd66 = (ushort)(byte)(&DAT_02075ccc)[(int)(param_2 - 0x7f) % 10];
    DAT_0216bd60 = (int)(param_2 - 0x80) / 10;
    DAT_0216bd5c._0_2_ = uVar1;
    DAT_0216bd5a = 0;
    DAT_0216bd64 = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  if (param_2 < 0xbc) {
    return;
  }
  if (param_2 < 0xd8) {
    DAT_0216bd66 = 1;
    DAT_0216bd60 = 6;
    DAT_0216bd5c._0_2_ = uVar1;
    DAT_0216bd5a = 0;
    DAT_0216bd64 = 0;
    DAT_0216bd68._0_2_ = 0;
    return;
  }
  return;
}
