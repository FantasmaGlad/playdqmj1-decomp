#pragma pseudocode raw

undefined4 FUN_021abdf4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_02036b48();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_02037580(param_1 + 0x200,param_1);
  *(undefined1 *)(param_1 + 0x180) = 0;
  *(undefined1 *)(param_1 + 0x183) = 1;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined1 *)(param_1 + 0x1bc) = 0x10;
  *(undefined1 *)(param_1 + 0xb) = 0x32;
  return 1;
}
