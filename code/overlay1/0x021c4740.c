#pragma pseudocode raw

void FUN_021c4740(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [36];
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  if (DAT_0221bc9c == 0) {
    if (DAT_0221bca0 < 0x23001) {
      DAT_0221bca0 = DAT_0221bca0 + 0x400;
    }
    else {
      DAT_0221bca0 = DAT_0221bca0 + 0x200;
    }
    if (0x28000 < DAT_0221bca0) {
      DAT_0221bc9c = 1;
    }
  }
  else {
    if (DAT_0221bca0 < -0x23000) {
      DAT_0221bca0 = DAT_0221bca0 + -0x200;
    }
    else {
      DAT_0221bca0 = DAT_0221bca0 + -0x400;
    }
    if (DAT_0221bca0 < -0x28000) {
      DAT_0221bc9c = 0;
    }
  }
  iVar3 = 0xa000;
  if (DAT_0221bca4 < 4) {
    local_14 = 0x9a14;
    iVar3 = -0xa000;
  }
  else {
    local_14 = -0x9a14;
  }
  local_18 = 0x171;
  local_14 = local_14 - iVar3;
  local_1c = 0;
  iVar2 = FUN_0200243c();
  iVar1 = DAT_0221bca0;
  FUN_02000c9c(auStack_40);
  FUN_0203e9b0(auStack_40,iVar2 + iVar1);
  FUN_02000ff0(&local_1c,auStack_40,&local_1c);
  FUN_021c35b8(local_1c,local_18 + 0x26b8,iVar3 + local_14);
  FUN_021c35d0(0,0x26b8,iVar3);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  return;
}
