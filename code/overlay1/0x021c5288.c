#pragma pseudocode raw

void FUN_021c5288(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  
  if (DAT_0221bc9c != 0) {
    DAT_0221bc9c = 0;
  }
  uVar3 = 0x2800;
  if (DAT_0221e402 < 4) {
    uVar3 = 0xffffd800;
    uVar1 = 0x6000;
    uVar2 = 0x19000;
  }
  else {
    uVar1 = 0xffffa000;
    uVar2 = 0xfffe7000;
  }
  FUN_021c35b8(uVar1,0xc000,uVar2,in_r3,in_r3);
  FUN_021c35d0(uVar3,0,0);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  return;
}
