#pragma pseudocode raw

void FUN_020423d8(undefined4 param_1)

{
  int local_14 [3];
  
  FUN_02031ee8(&DAT_0209d93c,local_14);
  if ((local_14[0] << 0x1f < 0) && (local_14[0] << 0x1e < 0)) {
    FUN_02031d60(1,-1 < local_14[0] << 0x1e);
  }
  else {
    FUN_02031d04(1,1);
    FUN_0203376c(&DAT_0209d93c,1,0xffffffff,0xffffffff,param_1);
  }
  DAT_0209d918 = param_1;
  return;
}
