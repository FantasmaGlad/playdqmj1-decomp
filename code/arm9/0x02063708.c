#pragma pseudocode raw

void FUN_02063708(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_020508c8();
  FUN_020096bc(uVar2,0xff,0xb);
  iVar1 = DAT_02180dfc;
  uVar2 = FUN_020508c8();
  FUN_0205c444(0xfffffffd,uVar2,*(undefined2 *)(iVar1 + 0xc),
               *(undefined4 *)(iVar1 + 0x10));
  FUN_02050794();
  return;
}
