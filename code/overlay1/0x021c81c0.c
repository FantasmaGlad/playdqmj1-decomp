#pragma pseudocode raw

undefined1 FUN_021c81c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_0221d0ea;
  (&DAT_0221d0e4)[uVar3] = 1;
  (&DAT_0221d0e7)[uVar3] = (char)param_1;
  DAT_0221d0ea = DAT_0221d0ea + 1;
  FUN_02042550(0x8c);
  iVar1 = DAT_0221d0c0;
  uVar2 = FUN_020380a8(4,&DAT_0221bcf4 + param_1 * 0x26c,0);
  (&DAT_0221d040)[iVar1] = uVar2;
  FUN_021dee84(&DAT_0221bcf4 + param_1 * 0x26c,uVar2);
  FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],(&DAT_0221bec0)[param_1 * 0x9b]);
  DAT_0221d0c0 = DAT_0221d0c0 + 1;
  return (&DAT_0221d0e4)[uVar3];
}
