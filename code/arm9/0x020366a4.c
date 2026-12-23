#pragma pseudocode raw

undefined4 FUN_020366a4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];
  
  uVar2 = 0;
  if (param_1 < 0xfe) {
    iVar1 = FUN_0203677c();
    if (iVar1 == 0) {
      iVar1 = FUN_0203765c(param_1,&DAT_02089690,10);
      if (iVar1 != 0) {
        uVar2 = FUN_02037a78(param_1);
        FUN_0201d200(auStack_20,&s_02077678,uVar2);
        uVar2 = FUN_02038f00(iVar1,auStack_20,1);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
