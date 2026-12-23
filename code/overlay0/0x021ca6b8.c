#pragma pseudocode raw

void FUN_021ca6b8(void)

{
  undefined4 in_r3;
  undefined1 local_8;
  undefined3 uStack_7;
  
  _local_8 = CONCAT31((int3)((uint)in_r3 >> 8),0xff);
  if (DAT_021e1160 < 0) {
    return;
  }
  FUN_021bdf0c(DAT_021e1160,&local_8,1,1);
  FUN_021be0e0(DAT_021e1160);
  FUN_021bdcb0(DAT_021e1160);
  DAT_021e1160 = 0xffffffff;
  return;
}
