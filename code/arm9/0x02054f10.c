#pragma pseudocode raw

void FUN_02054f10(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 == 0) && (DAT_021710be < 4)) {
    return;
  }
  uVar3 = (uint)DAT_021710be;
  uVar1 = uVar3;
  if (uVar3 == 6) {
    uVar1 = DAT_021710e0;
  }
  if (uVar3 == 6 && uVar1 == param_1) {
    return;
  }
  DAT_021710e0 = param_1;
  iVar2 = FUN_020557b0(*(undefined2 *)(param_1 + 0xc));
  if (iVar2 == 0) {
    return;
  }
  FUN_020562d4(0);
  FUN_02058480();
  if (DAT_021710a3 == 0x00) {
    DAT_021710a3 = 0x01;
  }
  DAT_021710be = 0xb;
  DAT_021710a4 = 1;
  DAT_0217109c = 0;
  DAT_021710d0 = 0;
  if ((int)DAT_02171098 / 0xf < (int)DAT_021710a2) {
    DAT_021710a2 = (char)((int)DAT_02171098 / 0xf);
  }
  return;
}
