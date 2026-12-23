#pragma pseudocode raw

undefined4 FUN_0205c058(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_78;
  int local_74;
  int local_70;
  
  uVar2 = 0;
  iVar1 = FUN_0205b4b8(2,&local_78,0x70);
  if (iVar1 == 0) {
    DAT_0217d748 = 2;
  }
  else if (local_78 == 0x4d5144) {
    if (local_74 == 0x10200) {
      if (local_70 == 0xb4) {
        DAT_0217d748 = 0;
        uVar2 = 1;
      }
      else {
        DAT_0217d748 = 6;
      }
    }
    else {
      DAT_0217d748 = 4;
    }
  }
  else {
    DAT_0217d748 = 3;
  }
  return uVar2;
}
