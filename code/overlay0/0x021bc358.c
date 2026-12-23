#pragma pseudocode raw

undefined4 FUN_021bc358(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char local_24;
  undefined1 local_1f;
  undefined4 uStack_14;
  
  uVar3 = 0;
  if ((*DAT_02208ab8 & 0x40) == 0) {
    if ((*DAT_02208ab8 & 0x80) == 0) {
      DAT_02208cf8 = 0x00;
      uVar2 = 2;
    }
    else {
      DAT_02208c40 = 6;
      uVar2 = 0;
      DAT_02208cf8 = 0x01;
    }
  }
  else {
    DAT_02208c40 = 5;
    uVar2 = 1;
    DAT_02208cf8 = 0x01;
  }
  DAT_02208cf0 = 0;
  uStack_14 = in_r3;
  FUN_021abc1c(DAT_02208b4c + 0xb4000);
  FUN_021ab878(&DAT_02208b30);
  if (DAT_02208cf8 != 0x00) {
    iVar1 = FUN_021aef94(&DAT_02208ac0,uVar2,&local_48);
    if (iVar1 == 0) {
      FUN_021bbfe4();
    }
    else {
      FUN_021bcae0((int)local_24,0,local_1f,0,0,0);
      DAT_02208bdc = local_48;
      DAT_02208be0 = uStack_44;
      DAT_02208be4 = uStack_40;
      DAT_02208be8 = local_3c;
      DAT_02208bec = uStack_38;
      DAT_02208bf0 = uStack_34;
      FUN_021bccd4(1);
      FUN_021bccac(2);
      uVar3 = 1;
    }
  }
  return uVar3;
}
