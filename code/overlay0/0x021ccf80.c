#pragma pseudocode raw

undefined4 FUN_021ccf80(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(byte)(&DAT_02099e18)[param_1];
  if (uVar1 == 0) {
    return 0;
  }
  if ((byte)(&DAT_02099e28)[uVar1] < 99) {
    FUN_021ccf24(param_1);
    (&DAT_02099e28)[uVar1] = (&DAT_02099e28)[uVar1] + 0x01;
    return 1;
  }
  return 0xffffffff;
}
