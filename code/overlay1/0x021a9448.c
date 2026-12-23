#pragma pseudocode raw

int FUN_021a9448(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int local_48 [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  local_48[0] = DAT_02219188;
  local_48[1] = DAT_0221918c;
  local_48[2] = DAT_02219190;
  local_48[3] = DAT_02219194;
  local_38 = DAT_02219198;
  uStack_34 = DAT_0221919c;
  uStack_30 = DAT_022191a0;
  uStack_2c = DAT_022191a4;
  local_28 = DAT_022191a8;
  uStack_24 = DAT_022191ac;
  iVar3 = (int)(uint)DAT_0221e408 >> 2;
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    iVar3 = 0;
  }
  uStack_20 = param_4;
  uVar2 = FUN_020489f8(DAT_0221e40a);
  if (((uVar2 & 0x10000) != 0) &&
     (((byte)(&DAT_0221d4f7)[param_2 * 0x1f8] & 3) >> 1 == 0)) {
    param_1 = param_1 * 0x1f8;
    if (((&DAT_0221d62c)[param_1] & 7) != 0) {
      iVar3 = param_3 * local_48[iVar3 * 5 +
                                 ((byte)(&DAT_0221d62c)[param_1] & 7)];
      param_3 = iVar3 / 100;
      uVar2 = FUN_020489f8(DAT_0221e40a,-(iVar3 >> 0x1f),iVar3 * 0x51eb851f);
      if ((uVar2 >> 0x10 & 3) >> 1 != 0) {
        param_3 = ((byte)(&DAT_0221d4bd)[param_1] / 5 + 1) *
                  ((byte)(&DAT_0221d62c)[param_1] & 7) + param_3;
      }
      uVar2 = FUN_020489f8(DAT_0221e40a);
      if (((uVar2 & 0xffff) != 0xffffffff) &&
         (uVar2 = FUN_020489f8(DAT_0221e40a),
         (int)(uVar2 & 0xffff) < (int)param_3)) {
        uVar1 = FUN_020489f8(DAT_0221e40a);
        param_3 = (uint)uVar1;
      }
    }
  }
  return (int)(short)param_3;
}
