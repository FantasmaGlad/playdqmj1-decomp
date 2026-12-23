#pragma pseudocode raw

undefined4 FUN_020427a0(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  bool bVar3;
  
  puVar1 = &DAT_02165a0c;
  if (DAT_02165a12 == 0) {
    puVar1 = (undefined *)(uint)DAT_02165a10;
  }
  if (DAT_02165a12 != 0 || puVar1 != (undefined *)0x1) {
    DAT_021659e8 = 0;
    bVar3 = DAT_021659ec != 0;
    if (bVar3) {
      DAT_021659ec = 0;
    }
    DAT_021659f0 = (uint)bVar3;
    DAT_021659e4 = 0;
  }
  else {
    DAT_021659f0 = 0;
    bVar3 = DAT_021659ec == 0;
    if (bVar3) {
      DAT_021659ec = 1;
    }
    DAT_021659e8 = (uint)bVar3;
    DAT_021659e4 = 1;
  }
  if (DAT_021659e8 != 0) {
    return 1;
  }
  if (DAT_021659f0 != 0) {
    return 2;
  }
  if (DAT_021659e4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}
