#pragma pseudocode raw

undefined2 FUN_021be304(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_02046fb8();
  uVar2 = DAT_02209eb4;
  DAT_02209eb4 = (undefined2)param_1;
  FUN_0203f0fc(0,DAT_02209eb4);
  uVar1 = (param_1 >> 3) + 0x1eU & 0x1f;
  iVar4 = *(int *)(iVar3 + 0x14) + uVar1 * 0x40;
  iVar3 = *(int *)(iVar3 + 0x10);
  FUN_02009538(0x80,iVar4,0x80);
  FUN_02007c80(iVar4,0x80);
  FUN_02009550(iVar4,iVar3 + uVar1 * 0x40,0x80);
  return uVar2;
}
