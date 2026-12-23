#pragma pseudocode raw

undefined1 FUN_02036884(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 auStack_30 [32];
  
  uVar3 = 0;
  if (param_1 < 0x585) {
    iVar1 = FUN_02036794();
    if (iVar1 == 0) {
      iVar1 = FUN_020367cc(param_1);
      if (iVar1 != 0) {
        uVar2 = FUN_02037ac0(param_1);
        FUN_0201d200(auStack_30,&s_02077684,uVar2);
        iVar1 = FUN_0203913c(iVar1,auStack_30);
        uVar3 = iVar1 != 0;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  return uVar3;
}
