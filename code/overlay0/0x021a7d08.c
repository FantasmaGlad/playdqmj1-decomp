#pragma pseudocode raw

bool FUN_021a7d08(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined1 auStack_2c [32];
  undefined4 uStack_c;
  
  uStack_c = param_4;
  FUN_0206850c(auStack_2c,&s_021de4bc);
  DAT_021f290c = FUN_02068478(param_1,auStack_2c,&DAT_0206d67c,&DAT_0206d678,1);
  return DAT_021f290c != 0;
}
