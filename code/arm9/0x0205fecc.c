#pragma pseudocode raw

void FUN_0205fecc(short param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_0208d4f8 == 0) {
    iVar3 = (int)DAT_02180df6;
  }
  else {
    iVar3 = FUN_0218ed6c();
  }
  iVar2 = FUN_0203b95c(iVar3);
  uVar4 = *(uint *)(iVar2 + 0x94);
  DAT_02180dfc = &DAT_0208f850 + (uint)(byte)(&DAT_02099f32)[iVar3] * 0x65;
  FUN_02050f84(5);
  FUN_02052b94(0x19,0xa8,param_1 + 0x2a);
  uVar1 = FUN_02053fb8(0x19,0,8);
  FUN_02063328(0x19,*(undefined2 *)(DAT_02180dfc + 3),uVar1);
  FUN_02053028(0x19,DAT_02180dfc,1,8);
  FUN_02052e50(0x19,0x8a,(uVar4 & 0xff) + 1,1,0xb);
  FUN_02052e50(0x19,0x8a,param_1 + 1,1,0x10);
  return;
}
