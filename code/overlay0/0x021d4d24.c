#pragma pseudocode raw

undefined4 FUN_021d4d24(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (DAT_022103a0 < 0x14) {
    DAT_022103a0 = DAT_022103a0 + 1;
  }
  if ((DAT_022103a0 == 0x14) &&
     (iVar1 = FUN_021d405c(2,0,0xffffffff,1,in_r3), iVar1 != 0)) {
    DAT_022103a0 = 0x28;
  }
  if ((DAT_022103a0 == 0x28) &&
     (iVar1 = FUN_021d405c(3,0,0,0,in_r3), iVar1 != 0)) {
    DAT_022103a0 = 100;
  }
  if (DAT_022103a0 == 100) {
    DAT_0221039c = 0xf;
    DAT_022103a0 = 0;
  }
  return 0;
}
