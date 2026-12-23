#pragma pseudocode raw

undefined4 FUN_021bb498(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int iStack_50;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char local_25;
  char local_21;
  undefined1 local_1f;
  undefined1 local_1d;
  undefined4 uStack_14;
  
  cVar1 = DAT_02208cf9;
  uVar3 = DAT_02208b4c;
  uStack_14 = in_r3;
  iVar2 = FUN_021aea40(&DAT_02208b30,1,&local_48);
  if (iVar2 != 0) {
    FUN_021bcae0((int)local_25,(int)local_21,local_1f,0);
    DAT_02208bdc = local_48;
    DAT_02208be0 = uStack_44;
    DAT_02208be4 = uStack_40;
    DAT_02208be8 = local_3c;
    DAT_02208bec = uStack_38;
    DAT_02208bf0 = uStack_34;
    FUN_021b93d4(local_1d);
    return 1;
  }
  iVar2 = FUN_021aeb6c(&DAT_02208b30,1,uVar3,&local_48);
  if (iVar2 != 0) {
    return 7;
  }
  if ((cVar1 == 0x00) &&
     (iVar2 = FUN_021aef94(&DAT_02208ac0,2,&local_48), iVar2 != 0)) {
    FUN_021bcae0((int)local_25,(int)local_21,local_1f,0);
    DAT_02208bdc = local_48;
    DAT_02208be0 = uStack_44;
    DAT_02208be4 = uStack_40;
    DAT_02208be8 = local_3c;
    DAT_02208bec = uStack_38;
    DAT_02208bf0 = uStack_34;
    return 2;
  }
  iVar2 = FUN_021aec9c(&DAT_02208b30,uVar3,&local_48);
  if (iVar2 != 0) {
    FUN_021bcae0(1,2,1);
    DAT_02208bdc = local_48;
    DAT_02208be0 = uStack_44;
    DAT_02208be4 = uStack_40;
    DAT_02208be8 = local_3c;
    DAT_02208bec = uStack_38;
    DAT_02208bf0 = uStack_34;
    return 6;
  }
  iVar2 = FUN_021b9ee4(&DAT_02208b30,uVar3,auStack_4c);
  if (iVar2 != 0) {
    return 3;
  }
  iVar2 = FUN_021cb76c(&DAT_02208b30,uVar3,auStack_4c);
  if (iVar2 != 0) {
    return 4;
  }
  iVar2 = FUN_021bd684(&DAT_02208b30,uVar3,&iStack_50);
  if (iVar2 != 0) {
    DAT_02208bdc = *(undefined4 *)(iStack_50 + 0x70);
    DAT_02208be0 = *(undefined4 *)(iStack_50 + 0x74);
    DAT_02208be4 = *(undefined4 *)(iStack_50 + 0x78);
    DAT_02208be8 = *(undefined4 *)(iStack_50 + 0x88);
    DAT_02208bec = *(undefined4 *)(iStack_50 + 0x8c);
    DAT_02208bf0 = *(undefined4 *)(iStack_50 + 0x90);
    return 5;
  }
  iVar2 = FUN_021afa54(&DAT_02208b30,1,1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 8;
  }
  return uVar3;
}
