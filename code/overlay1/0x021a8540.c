#pragma pseudocode raw

undefined4 FUN_021a8540(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = (uint)(ushort)(&DAT_0221e51c)[param_1];
  if (0x26ac < uVar2) {
    param_3 = (uVar2 + 99) * 0x51eb851f;
    uVar2 = ((uVar2 + 99) / 100) * 100;
  }
  uVar1 = (uint)(byte)(&DAT_0221e508)[param_1];
  bVar3 = uVar1 == 2;
  if (bVar3) {
    uVar1 = (uint)DAT_0221e402;
    param_3 = param_1 << 2;
  }
  if ((bVar3 && uVar1 == param_1 * 4) && (9999 < uVar2)) {
    *(undefined4 *)(&DAT_0221e528 + param_3) = 1;
    FUN_02054a40();
    (&DAT_0221e508)[param_1] = 4;
    return 1;
  }
  return 0;
}
