#pragma pseudocode raw

undefined * FUN_021be058(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int local_10;
  
  puVar2 = (undefined *)0x0;
  local_10 = 0;
  if ((&DAT_02209eb6)[param_1 * 0x20c] != 0x00) {
    if (param_2 != 0) {
      FUN_021bddfc(&DAT_0220a6e8,param_2,&local_10);
      puVar2 = &DAT_0220a6e8;
    }
    uVar1 = FUN_021bd81c(0x1e0);
    FUN_020469ac(uVar1,0x1e0,puVar2,9);
    if (local_10 == 0) {
      uVar1 = 0xf;
    }
    else {
      uVar1 = 0xe;
    }
    FUN_021be024(param_1,uVar1);
    puVar2 = (undefined *)0x1;
  }
  return puVar2;
}
