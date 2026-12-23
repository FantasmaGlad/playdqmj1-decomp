#pragma pseudocode raw

undefined2 FUN_021dfab8(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  undefined2 local_2d0 [352];
  
  iVar4 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_02037b2c(iVar3 + 0x25);
    if (*(short *)(iVar1 + 2) != 0) {
      local_2d0[iVar4] = (short)iVar3;
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x160);
  uVar2 = FUN_02035830();
  FUN_020275f4(uVar2,iVar4);
  return local_2d0[extraout_r1];
}
