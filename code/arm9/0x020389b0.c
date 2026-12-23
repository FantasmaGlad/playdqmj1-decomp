#pragma pseudocode raw

undefined4 FUN_020389b0(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((param_1 != 0) && (param_2 < *(uint *)(param_1 + 4))) {
    uVar1 = *(undefined4 *)(param_2 * 0x28 + param_1 + 0x2c);
  }
  return uVar1;
}
