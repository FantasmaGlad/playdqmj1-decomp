#pragma pseudocode raw

undefined4 FUN_021bf804(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_02036c24();
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 0x78);
  return uVar1;
}
