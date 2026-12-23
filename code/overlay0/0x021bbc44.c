#pragma pseudocode raw

int FUN_021bbc44(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = in_r3;
  iVar2 = FUN_02037ac0(DAT_02208bc8);
  uVar4 = *(undefined4 *)(iVar2 + 0xc);
  iVar2 = FUN_0203742c(&DAT_02208ac0,&local_20);
  DAT_02208cd0 = DAT_02208b30;
  DAT_02208cd4 = DAT_02208b34;
  DAT_02208cd8 = DAT_02208b38;
  if (DAT_02208cfb != 0x00) {
    iVar2 = 0;
  }
  iVar3 = FUN_021afb00(&local_20,&local_20,uVar4);
  if (iVar2 != 0 || iVar3 != 0) {
    iVar3 = FUN_02037ac0(DAT_02208bc8);
    if ((*(uint *)(iVar3 + 0xc) & 8) == 0) {
      if ((*(uint *)(iVar3 + 0xc) & 0x10) != 0) {
        iVar2 = FUN_021bbb20(&DAT_02208ac0,&local_20);
      }
    }
    else {
      iVar2 = FUN_021bbae4(&DAT_02208ac0,&local_20);
    }
  }
  bVar1 = false;
  if (iVar2 != 0) {
    iVar2 = FUN_021b9e08(&local_20,&DAT_02208b30);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  iVar2 = 0;
  if (bVar1) {
    iVar2 = FUN_021cb750(&local_20);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  if (iVar2 != 0) {
    DAT_02208b30 = local_20;
    DAT_02208b34 = uStack_1c;
    DAT_02208b38 = uStack_18;
    DAT_02208cd0 = local_20;
    DAT_02208cd4 = uStack_1c;
    DAT_02208cd8 = uStack_18;
  }
  FUN_021ac708(&DAT_02208ac0,&DAT_02208ac0);
  return iVar2;
}
