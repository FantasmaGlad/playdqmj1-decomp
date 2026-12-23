#pragma pseudocode raw

undefined4 FUN_021a863c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)(ushort)(&DAT_0221e51c)[param_1];
  if (0x26ac < uVar2) {
    uVar2 = ((uVar2 + 99) / 100) * 100;
  }
  if ((&DAT_0221e508)[param_1] == 0x02) {
    *(undefined4 *)(&DAT_0221e528 + param_1 * 4) = 0;
    if ((uint)DAT_0221e402 == param_1 * 4) {
      uVar1 = FUN_02035830();
      if (uVar1 % 10000 < uVar2) {
        *(undefined4 *)(&DAT_0221e528 + param_1 * 4) = 1;
        FUN_02054a40();
      }
    }
    (&DAT_0221e508)[param_1] = 3;
  }
  return *(undefined4 *)(&DAT_0221e528 + param_1 * 4);
}
