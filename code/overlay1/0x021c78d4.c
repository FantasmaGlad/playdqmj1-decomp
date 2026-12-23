#pragma pseudocode raw

int FUN_021c78d4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x184);
    uVar2 = *(undefined4 *)(param_1 + 0x188);
    *param_2 = *(undefined4 *)(param_1 + 0x180);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
  }
  return param_1 + 0x180;
}
