#pragma pseudocode raw

bool FUN_021b7a3c(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_40 [36];
  int local_1c;
  int local_18;
  int local_14;
  
  local_1c = DAT_021db2b0;
  local_18 = DAT_021db2b4;
  local_14 = DAT_021db2b8;
  if (DAT_02201794 == 0) {
    if (param_1 != 0) {
      iVar1 = FUN_02048300(0);
      FUN_021bcc90(*(undefined4 *)(iVar1 + 4));
    }
    FUN_021bb450(1,0,1);
    iVar1 = FUN_021af390(0x88);
    if (iVar1 == 0) {
      DAT_02201794 = 0x14;
    }
    else {
      DAT_02201794 = 10;
    }
  }
  if ((DAT_02201794 == 10) && (iVar1 = FUN_021af7c0(), iVar1 != 0)) {
    iVar1 = FUN_021ca6a8();
    if (iVar1 == 0) {
      DAT_02201794 = 0x3c;
    }
    else {
      DAT_02201794 = 0x14;
    }
  }
  if (DAT_02201794 == 0x14) {
    if (param_1 != 0) {
      iVar1 = FUN_02048300(0);
      iVar1 = *(int *)(iVar1 + 4);
      FUN_020482e4(&DAT_02201798);
      FUN_02000c9c(auStack_40);
      FUN_0203e9b0(auStack_40,iVar1);
      FUN_02000ff0(&local_1c,auStack_40,&local_1c);
      DAT_02201798 = DAT_02201798 + local_1c;
      DAT_0220179c = DAT_0220179c + local_18;
      DAT_022017a0 = DAT_022017a0 + local_14;
      FUN_021abcd8(&DAT_02201798);
      FUN_021abc1c(iVar1 + 0xb4000);
      FUN_021ab850();
    }
    FUN_02048320();
    DAT_02201795 = 0;
    if (param_1 == 0) {
      DAT_02201794 = 0x32;
    }
    else {
      DAT_02201794 = 0x1e;
    }
  }
  if ((DAT_02201794 == 0x1e) &&
     (DAT_02201795 = DAT_02201795 + 1, 0xf < DAT_02201795)) {
    DAT_02201794 = 0x32;
  }
  if (DAT_02201794 == 0x32) {
    DAT_0220177b = 0x25;
    DAT_02201794 = 100;
  }
  if (DAT_02201794 == 0x3c) {
    FUN_02047e18(0);
    DAT_0220177b = 8;
    DAT_02201794 = 100;
  }
  bVar2 = DAT_02201794 == 100;
  if (bVar2) {
    DAT_02201794 = 0;
  }
  if (DAT_02201794 < 0x1f) {
    FUN_021bbf20(0);
    FUN_021ac0d8();
    FUN_021bd350();
    FUN_021b0cac();
  }
  FUN_021ab878(0);
  if (DAT_021e0cc5 != 0x00) {
    FUN_021b9048();
  }
  return bVar2;
}
