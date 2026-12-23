#pragma pseudocode raw

int FUN_021af218(int param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char local_34;
  char local_33;
  undefined1 auStack_32 [34];
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (param_1 == -1) {
    param_1 = FUN_021b6370();
  }
  uVar1 = FUN_020415fc(1);
  FUN_021ac73c(param_1,&local_33,&local_34);
  uVar2 = FUN_0203dd80(0xffffffff);
  FUN_0201d200(auStack_32,&s_021e0c38,(int)local_33,(int)local_34,uVar2);
  iVar3 = FUN_021c0b8c(&DAT_021fd088,auStack_32);
  if (iVar3 == 0) {
    FUN_0201d200(auStack_32,&s_021e0c44,(int)local_33,(int)local_34,uVar2);
    iVar3 = FUN_021c0b8c(&DAT_021fd088,auStack_32);
  }
  FUN_021c0f20();
  FUN_020415fc(uVar1);
  return iVar3;
}
