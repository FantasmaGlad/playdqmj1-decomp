#pragma pseudocode raw

undefined4 FUN_0200e4a0(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 8;
  if ((uint)DAT_0207a4de != (uint)DAT_0207a4dd) {
    if (*(code **)(&DAT_02076d54 + (uint)DAT_0207a4de * 0xc) != (code *)0x0) {
      (**(code **)(&DAT_02076d54 + (uint)DAT_0207a4de * 0xc))();
    }
    DAT_0207a4de = DAT_0207a4dd;
    DAT_0207a4d1 = 0x00;
  }
  uVar1 = (uint)DAT_0207a4de;
  if (DAT_0207a4d1 == 0x00) {
    if (*(code **)(&DAT_02076d4c + uVar1 * 0xc) != (code *)0x0) {
      (**(code **)(&DAT_02076d4c + uVar1 * 0xc))();
    }
    DAT_0207a4d1 = 0x01;
  }
  if (*(code **)(&DAT_02076d50 + uVar1 * 0xc) != (code *)0x0) {
    uVar2 = (**(code **)(&DAT_02076d50 + uVar1 * 0xc))();
  }
  return uVar2;
}
