#pragma pseudocode raw

void FUN_02043ce8(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_4;
  iVar1 = FUN_02046fb8();
  if (param_4 < 2) {
    uVar4 = 1;
  }
  if (param_4 >= 2) {
    uVar4 = 2;
  }
  iVar2 = (param_1 * param_2 - param_3) * 0x20;
  iVar3 = uVar4 * iVar2;
  if (param_4 == 0) {
    iVar2 = 0x11111111;
  }
  if (param_4 != 0) {
    iVar2 = 0;
  }
  FUN_020095b0(iVar2,*(undefined4 *)(iVar1 + 0xc),iVar3);
  return;
}
