#pragma pseudocode raw

undefined4
FUN_021bf224(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(char *)(DAT_0220a750 + 0x84) == 0x00) {
    return 1;
  }
  uVar1 = FUN_0203f5f8(0,0,param_3,param_4,param_4);
  uVar2 = FUN_0203f624(0,0);
  uVar1 = FUN_020365dc(param_1,uVar1,uVar2);
  return uVar1;
}
