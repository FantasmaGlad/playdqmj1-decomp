#pragma pseudocode raw

undefined4 FUN_0206664c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (-1 < *(int *)(param_1 + 0xec) << 0x17) {
    iVar1 = FUN_020650d4(param_2,2,0);
    if (iVar1 != 0) {
      FUN_02046ff0(&DAT_0218214c);
      *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x100;
      *(undefined1 *)(param_1 + 0xf5) = 0;
      uVar2 = 1;
      *(undefined1 *)(param_1 + 0xfb) = 1;
    }
  }
  return uVar2;
}
