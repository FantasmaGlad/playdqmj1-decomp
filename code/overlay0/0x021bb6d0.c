#pragma pseudocode raw

undefined4 FUN_021bb6d0(void)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_15;
  char local_11;
  undefined1 local_f;
  undefined1 local_d;
  short local_a;
  short local_8;
  
  iVar1 = FUN_021aea40(&DAT_02208b30,0,&local_38);
  if (iVar1 != 0) {
    FUN_021bcae0((int)local_15,(int)local_11,local_f,0,(int)local_a,(int)local_8
                );
    DAT_02208bdc = local_38;
    DAT_02208be0 = uStack_34;
    DAT_02208be4 = uStack_30;
    DAT_02208be8 = local_2c;
    DAT_02208bec = uStack_28;
    DAT_02208bf0 = uStack_24;
    FUN_021b90d0(0x1e);
    FUN_021b93d4(local_d);
    return 1;
  }
  iVar1 = FUN_021af0e0(&DAT_02208ac0,&local_38);
  if (iVar1 != 0) {
    FUN_021bcae0((int)local_15,(int)local_11,local_f,0,0,0);
    DAT_02208bdc = local_38;
    DAT_02208be0 = uStack_34;
    DAT_02208be4 = uStack_30;
    DAT_02208be8 = local_2c;
    DAT_02208bec = uStack_28;
    DAT_02208bf0 = uStack_24;
    FUN_021bccd4(2);
    FUN_021bccac(2);
    return 1;
  }
  iVar1 = FUN_021afa54(&DAT_02208b30,0,1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_021b90d0(0x1d);
  return 1;
}
