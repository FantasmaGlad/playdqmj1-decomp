#pragma pseudocode raw

void FUN_021c7fb0(void)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  
  if (DAT_0221d0cc == 0x00) {
    return;
  }
  if (DAT_0221d0cd == 0) {
    DAT_0221d0d1 = 0x02;
  }
  else {
    (**(code **)(&DAT_0221a338 + (uint)DAT_0221d0cd * 4))();
  }
  if (DAT_0221d0ce == 0) {
    DAT_0221d0d2 = 0x02;
  }
  else {
    (**(code **)(&DAT_0221a2c4 + (uint)DAT_0221d0ce * 4))();
  }
  if (DAT_0221d0cf == 0) {
    DAT_0221d0d3 = 0x04;
  }
  else {
    (**(code **)(&DAT_0221a3d8 + (uint)DAT_0221d0cf * 4))();
  }
  if (DAT_0221d0d0 == 0) {
    DAT_0221d0d4 = 2;
  }
  else {
    (**(code **)(&DAT_0221a2fc + (uint)DAT_0221d0d0 * 4))();
  }
  if (DAT_0221d0e3 != 0) {
    (**(code **)(&DAT_0221a2a0 + (uint)DAT_0221d0e3 * 4))();
  }
  bVar2 = DAT_0221d0d1 == 0x02;
  cVar1 = DAT_0221d0d1;
  if (bVar2) {
    cVar1 = DAT_0221d0d2;
  }
  bVar3 = bVar2 && cVar1 == 0x02;
  if (bVar2 && cVar1 == 0x02) {
    bVar3 = DAT_0221d0d3 == 0x04;
  }
  if (bVar3) {
    DAT_0221d0cc = 0x00;
  }
  return;
}
