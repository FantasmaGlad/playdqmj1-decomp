#pragma pseudocode raw

bool FUN_021a7c94(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined1 auStack_2c [32];
  undefined4 uStack_c;
  
  uStack_c = param_4;
  FUN_0206850c(auStack_2c,&s_021de4b0);
  DAT_021f2910 = FUN_02068478(param_1,auStack_2c,&DAT_021da7f8,&DAT_021da7f4,1);
  return DAT_021f2910 != 0;
}
