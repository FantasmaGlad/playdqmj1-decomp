#pragma pseudocode raw

bool FUN_02067654(undefined1 *param_1,undefined4 param_2,undefined4 param_3,
                 int param_4,undefined4 param_5)

{
  bool bVar1;
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = &DAT_0218211c;
  }
  bVar1 = true;
  *param_1 = 0xff;
  if (param_4 == 1) {
    FUN_020672e8(param_1,&DAT_02181fb8,param_2,param_5);
  }
  else if (param_4 == 2) {
    FUN_02047018(param_1,PTR_DAT_0207616c,param_2,2,2);
    FUN_02047018(param_1,PTR_DAT_0207613c);
  }
  else if (param_4 == 3) {
    FUN_02047018(param_1,&DAT_02099e04,param_2,3,3);
    FUN_02047018(param_1,DAT_02076138);
  }
  else {
    bVar1 = param_4 == 4;
    if (bVar1) {
      FUN_02047018(param_1,&DAT_02099e04,param_2,4,4);
    }
  }
  return bVar1;
}
