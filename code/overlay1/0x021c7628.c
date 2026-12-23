#pragma pseudocode raw

undefined4 FUN_021c7628(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_02036b48();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_02037580(param_1 + 400,param_1);
  uVar2 = FUN_0202ecb8(*(int *)(param_1 + 0x10) + 0x40,&s_0221a290);
  *(undefined4 *)(param_1 + 0x1bc) = uVar2;
  FUN_021c755c(param_1);
  *(undefined1 *)(param_1 + 0x102) = 1;
  *(undefined1 *)(param_1 + 0x104) = 0x1f;
  return 1;
}
