#pragma pseudocode raw

int FUN_021cd3d0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_021d6e14();
  if (iVar1 == 0) {
    iVar1 = 5;
  }
  else {
    iVar1 = 10;
  }
  if (iVar1 == 5) {
    uVar2 = 0x3a;
  }
  else {
    uVar2 = 0x39;
  }
  FUN_02054dc0(uVar2);
  return iVar1;
}
