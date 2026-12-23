#pragma pseudocode raw

void FUN_021d1a88(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_020508c8();
  FUN_020096bc(uVar2,0xff,0xb);
  iVar1 = DAT_0220fc00;
  uVar2 = FUN_020508c8();
  FUN_0205c444(0xfffffffe,uVar2,*(undefined2 *)(iVar1 + 0xc),
               *(undefined4 *)(iVar1 + 0x10));
  FUN_02050794();
  return;
}
