#pragma pseudocode raw

void FUN_0205fd04(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    if (DAT_02180df4 == -1) {
      FUN_020523f4(5);
    }
    FUN_02052b24(param_1,0xa8,0x1b,0,param_4);
    return;
  }
  uVar4 = param_2 - 1U & 0xff;
  DAT_02180dfc = &DAT_0208f850 +
                 (uint)(byte)(&DAT_02099f32)[DAT_02180df6] * 0x65;
  uVar1 = FUN_0204b868(uVar4);
  iVar2 = FUN_020484ec(DAT_02180dfc,uVar1);
  if (iVar2 == 0) {
    FUN_020523f4(5);
  }
  uVar3 = FUN_0204b868(uVar4);
  if (*(byte *)((int)DAT_02180dfc + 0x9f) == uVar3) {
    FUN_02052b24(param_1,0xa8,0x21,0);
    uVar1 = FUN_0204b868(uVar4);
    FUN_02064368(param_1,uVar1,1,1);
    return;
  }
  uVar1 = FUN_0204b868(uVar4);
  FUN_02064368(param_1,uVar1,0,1);
  return;
}
