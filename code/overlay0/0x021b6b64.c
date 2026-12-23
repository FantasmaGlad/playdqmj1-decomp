#pragma pseudocode raw

undefined4 FUN_021b6b64(void)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  uVar2 = 5;
  iVar1 = FUN_02054470();
  if (iVar1 != 1) {
    if (iVar1 == 5) {
      FUN_021b025c(1);
      FUN_021b92d0(1);
      uVar2 = 0xd;
    }
    else if (iVar1 == 6) {
      FUN_021b025c(2);
      FUN_021b92d0(1);
      uVar2 = 0xd;
    }
    else {
      bVar3 = iVar1 == 0;
      if (bVar3) {
        iVar1 = (int)DAT_02201ae4;
      }
      if (bVar3 && iVar1 == 5) {
        uVar2 = 0x25;
      }
    }
  }
  return uVar2;
}
