#pragma pseudocode raw

undefined4 FUN_021ba418(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [32];
  
  uVar2 = 0;
  if (((param_1 < 0x58) &&
      (iVar1 = FUN_02037610(param_1,&DAT_02208668,0xc), iVar1 == 0)) &&
     (iVar1 = FUN_0203765c(param_1,&DAT_02208668,0xc), iVar1 != 0)) {
    uVar2 = FUN_021ac934(param_1,0);
    FUN_0201d200(auStack_30,&s_021e0cd4,uVar2);
    uVar2 = FUN_02038f00(iVar1,auStack_30,1);
  }
  return uVar2;
}
