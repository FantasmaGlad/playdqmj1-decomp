#pragma pseudocode raw

void FUN_020466e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 short param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  
  iVar1 = FUN_02046fb8();
  *(undefined4 *)(iVar1 + 0x48) = param_1;
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  *(undefined4 *)(iVar1 + 0x1c) = param_3;
  *(char *)(iVar1 + 0x50) = (char)param_4;
  iVar3 = 0;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    FUN_02009538(*(ushort *)(iVar1 + 0x38) | param_4 << 0xc,
                 *(int *)(iVar1 + 0x1c),0x800);
    iVar3 = extraout_r1;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    FUN_02007c80(*(int *)(iVar1 + 0x1c),0x800);
    iVar3 = extraout_r1_00;
  }
  iVar2 = *(int *)(iVar1 + 0x1c);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar1 + 0x18);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    FUN_02009550(iVar2,iVar3,0x800);
    return;
  }
  return;
}
