#pragma pseudocode raw

void FUN_0219e114(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  
  iVar2 = 0;
  puVar4 = &DAT_021ef664;
  puVar3 = &DAT_021ef790;
  do {
    *puVar3 = 0;
    uVar1 = FUN_0204b6e8(5);
    FUN_0204a874(puVar4,uVar1);
    FUN_0204a8c0(puVar4,1);
    FUN_0204a918(puVar4,7);
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x18;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0xc);
  DAT_021ef661 = 0;
  DAT_021ef660 = 0;
  DAT_021ef788 = 0;
  DAT_021ef78c = 0;
  DAT_021ef641 = 0;
  DAT_021ef784 = 0;
  FUN_0219e1e8();
  DAT_021ef644 = 0;
  FUN_02050e84(6);
  return;
}
