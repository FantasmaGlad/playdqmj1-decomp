#pragma pseudocode raw

void FUN_0218586c(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  
  if (param_2 == 3) {
    uVar1 = FUN_0218d1c8();
    if (uVar1 < 3) {
      if (DAT_021e1381 == -1) {
        FUN_020523f4(5);
      }
    }
    else if (DAT_021e1382 == -1) {
      FUN_020523f4(5);
    }
    FUN_02052b24(param_1,0x88,0x67,0);
    return;
  }
  if ((&DAT_021e1380)[param_2] == -1) {
    FUN_02052b24(param_1,0x89,param_2 + 0x8eU & 0xffff,0);
    return;
  }
  puVar2 = (undefined2 *)FUN_0218d1d8((&DAT_021e1380)[param_2]);
  FUN_02052b24(param_1,0xb3,*puVar2,0);
  return;
}
