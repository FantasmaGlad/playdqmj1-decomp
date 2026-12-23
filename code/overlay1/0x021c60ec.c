#pragma pseudocode raw

void FUN_021c60ec(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [36];
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (DAT_0221bc9c == 0) {
    return;
  }
  iVar4 = 0x3c000 - DAT_0221bca0;
  uStack_20 = in_r3;
  if (DAT_0221bca4 < 4) {
    FUN_021c35b8(0,0x5052,0xffff65ec);
    FUN_021c35d0(0,0x26b8,0xa000);
    iVar3 = -0x9a14;
    iStack_24 = 0xa000;
  }
  else {
    FUN_021c35b8(0,0x5052,0x9a14);
    FUN_021c35d0(0,0x26b8,0xffff6000);
    iVar3 = 0x9a14;
    iStack_24 = -0xa000;
  }
  iStack_24 = iStack_24 - iVar3;
  uStack_2c = 0;
  iStack_28 = -0x299a;
  FUN_02000c9c(auStack_50);
  FUN_0203e9b0(auStack_50,iVar4);
  FUN_02000ff0(&uStack_2c,auStack_50,&uStack_2c);
  iVar2 = iStack_24;
  iVar4 = iStack_28;
  uVar1 = uStack_2c;
  FUN_021c35b8(0,0x5052,iVar3);
  FUN_021c35d0(uVar1,iVar4 + 0x5052,iVar2 + iVar3);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  if (DAT_0221bca0 < 0x3c000) {
    DAT_0221bca0 = DAT_0221bca0 + 0x5000;
  }
  else {
    DAT_0221bc9c = 0;
  }
  return;
}
