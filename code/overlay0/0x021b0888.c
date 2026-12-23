#pragma pseudocode raw

bool FUN_021b0888(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  
  bVar2 = false;
  uStack_10 = param_4;
  FUN_0201d200(auStack_20,&s_021e0c74,param_1);
  iVar1 = FUN_020391a8(DAT_021fffbc,param_2 + 0x5c,auStack_20);
  if (iVar1 != 0) {
    iVar1 = FUN_0203945c(param_2 + 0x60,param_2 + 0x5c,0);
    bVar2 = iVar1 != 0;
    if (!bVar2) {
      FUN_020393dc(param_2 + 0x5c);
    }
  }
  return bVar2;
}
