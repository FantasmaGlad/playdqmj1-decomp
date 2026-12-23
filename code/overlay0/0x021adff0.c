#pragma pseudocode raw

void FUN_021adff0(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar3 = FUN_021ad9ac(1);
  if (iVar3 < 0) {
    return;
  }
  iVar1 = iVar3 * 0x34;
  FUN_021ad9e0(&DAT_021ff228 + iVar3 * 0xd,param_1,1);
  FUN_0201ae48(auStack_30,0,0x20);
  FUN_0201e7d0(auStack_30,param_1 + 2,4);
  (&DAT_021ff246)[iVar1] = *(char *)(param_1 + 7) + -0x61;
  uVar2 = FUN_021ac818(auStack_30);
  (&DAT_021ff247)[iVar1] = uVar2;
  *(undefined1 *)(&DAT_021ff254 + iVar3 * 0xd) = 1;
  (&DAT_021ff244)[iVar1] = 1;
  return;
}
