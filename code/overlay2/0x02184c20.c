#pragma pseudocode raw

undefined4 FUN_02184c20(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 10;
  if ((uint)DAT_021fa12e != (uint)DAT_021fa12d) {
    if (*(code **)(&DAT_021f4048 + (uint)DAT_021fa12e * 0xc) != (code *)0x0) {
      (**(code **)(&DAT_021f4048 + (uint)DAT_021fa12e * 0xc))();
    }
    DAT_021fa12e = DAT_021fa12d;
    DAT_021fa122 = 0x00;
  }
  uVar1 = (uint)DAT_021fa12e;
  if (DAT_021fa122 == 0x00) {
    if (*(code **)(&DAT_021f4040 + uVar1 * 0xc) != (code *)0x0) {
      (**(code **)(&DAT_021f4040 + uVar1 * 0xc))();
    }
    DAT_021fa122 = 0x01;
  }
  if (*(code **)(&DAT_021f4044 + uVar1 * 0xc) != (code *)0x0) {
    uVar2 = (**(code **)(&DAT_021f4044 + uVar1 * 0xc))();
  }
  FUN_02038bf8();
  return uVar2;
}
