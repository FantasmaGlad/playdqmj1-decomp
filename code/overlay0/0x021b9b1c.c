#pragma pseudocode raw

undefined4 FUN_021b9b1c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x255) == 0x01) {
    *(undefined2 *)(param_1 + 600) = 0x1e;
    FUN_021b9524(param_1,1,0);
    uVar1 = FUN_0203e650();
    if ((uVar1 & 1) == 0xfffffffb) {
      uVar1 = FUN_0203e650();
      uVar2 = FUN_02026d14(((uVar1 & 1) + 5) * 0x1000);
      FUN_02026f48(uVar2,0x3f000000);
    }
    else {
      uVar1 = FUN_0203e650();
      uVar2 = FUN_02026d14(((uVar1 & 1) + 5) * 0x1000);
      FUN_020260b0(0x3f000000,uVar2);
    }
    uVar2 = FUN_02026c58();
    *(undefined4 *)(param_1 + 0x25c) = uVar2;
    *(undefined2 *)(param_1 + 0x25a) = 0x1e;
  }
  return 0;
}
