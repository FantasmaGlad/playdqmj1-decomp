#pragma pseudocode raw

undefined4 FUN_021d6cf0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar1 = FUN_021b6498();
  if ((iVar1 != 0) && ((DAT_0209a042 & 0xf) >> 3 == 0)) {
    FUN_021bb248(0);
    uVar2 = FUN_021b54c8();
    iVar1 = FUN_021b9140();
    iVar3 = FUN_021bb23c();
    uVar4 = *(uint *)(*(int *)(iVar3 + 0x1b8) + 0x40);
    iVar3 = FUN_021bb23c();
    uVar5 = 0;
    iVar1 = FUN_021ad1dc(uVar2,3 < iVar1,(uVar4 & 0xff) >> 4,
                         *(uint *)(*(int *)(iVar3 + 0x1b8) + 0x40) & 0xf,0);
    if (iVar1 != 0) {
      uVar5 = 1;
    }
  }
  return uVar5;
}
