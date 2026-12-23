#pragma pseudocode raw

undefined4 FUN_021bfab4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_021bf6b0();
  if (iVar1 == 0) {
    uVar2 = 0x169000;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x8c);
  }
  return uVar2;
}
