#pragma pseudocode raw

void FUN_021cb8c0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_021be51c();
  FUN_021beb7c((int)DAT_0220f1d8);
  FUN_021beb94(1);
  uVar1 = FUN_021ac8dc((int)DAT_0220f1db);
  uVar2 = FUN_021ac8dc((int)DAT_0220f1da);
  uVar3 = FUN_021acd10(uVar1,uVar2);
  if (uVar3 < 0x10) {
    FUN_0219ef38();
    FUN_02047e18(0x18);
    FUN_0203e5f8(4);
    return;
  }
  return;
}
