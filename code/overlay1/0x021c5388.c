#pragma pseudocode raw

void FUN_021c5388(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (DAT_0221bc9c == 0) {
    return;
  }
  iVar1 = (uint)DAT_0221bca4 * 0x26c;
  uVar2 = *(undefined4 *)(&DAT_0221bddc + iVar1);
  iVar3 = *(int *)(&DAT_0221bde0 + iVar1);
  uVar4 = *(undefined4 *)(&DAT_0221bde4 + iVar1);
  if (DAT_0221bca4 < 4) {
    FUN_02001ec0(DAT_0221bca0,0xa000);
  }
  else {
    FUN_02001ec0(DAT_0221bca0,0xa000);
  }
  FUN_021c35b8();
  FUN_021c35d0(uVar2,iVar3 + 0x2000,uVar4);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  DAT_0221bca0 = DAT_0221bca0 + 0x1000;
  return;
}
