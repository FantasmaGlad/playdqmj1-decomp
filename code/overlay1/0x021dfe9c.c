#pragma pseudocode raw

undefined4
FUN_021dfe9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [32];
  undefined4 uStack_c;
  
  uVar2 = 0;
  uStack_c = param_4;
  FUN_0201d200(auStack_2c,&s_0221b5a0,param_1);
  iVar1 = FUN_02038f00(&DAT_0221e8c8,auStack_2c,1);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_020390b4(&DAT_0221e920,&DAT_0221e8c8,0), iVar1 != 0)) {
    FUN_0204053c(&DAT_0221e920,4,2,FUN_021dfe60,&DAT_0221e8c8);
    uVar2 = 1;
    DAT_0221ea24 = 0x7fff;
  }
  return uVar2;
}
