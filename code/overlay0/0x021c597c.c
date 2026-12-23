#pragma pseudocode raw

void FUN_021c597c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 in_CY;
  undefined1 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uStack_1c = param_4;
  cVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  uVar6 = cVar1 == 0x00;
  if ((bool)uVar6) {
    iVar2 = FUN_021b6370();
    uVar3 = FUN_02054650();
    uVar4 = FUN_021bcc80();
    FUN_021bb248(&local_28);
  }
  else {
    cVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
    iVar2 = (int)cVar1;
    FUN_02026620(*(undefined4 *)(param_1 + 0x18),0);
    if (!(bool)in_CY || (bool)uVar6) {
      uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x18));
      FUN_02026f48(uVar4,0x3f000000);
    }
    else {
      uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x18));
      FUN_020260b0(0x3f000000,uVar4);
    }
    local_28 = FUN_02026c58();
    FUN_02026620(*(undefined4 *)(param_1 + 0x1c),0);
    if (!(bool)in_CY || (bool)uVar6) {
      uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x1c));
      FUN_02026f48(uVar4,0x3f000000);
    }
    else {
      uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x1c));
      FUN_020260b0(0x3f000000,uVar4);
    }
    local_24 = FUN_02026c58();
    FUN_02026620(*(undefined4 *)(param_1 + 0x20),0);
    if (!(bool)in_CY || (bool)uVar6) {
      uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x20));
      FUN_02026f48(uVar4,0x3f000000);
    }
    else {
      uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x20));
      FUN_020260b0(0x3f000000,uVar4);
    }
    local_20 = FUN_02026c58();
    FUN_02026620(*(undefined4 *)(param_1 + 0x24),0);
    if (!(bool)in_CY || (bool)uVar6) {
      uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x24));
      FUN_02026f48(uVar4,0x3f000000);
    }
    else {
      uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x24));
      FUN_020260b0(0x3f000000,uVar4);
    }
    uVar4 = FUN_02026c58();
    iVar5 = FUN_021ac72c(iVar2);
    uVar3 = (uint)*(byte *)(iVar5 + 2);
  }
  FUN_020547bc(iVar2,uVar3,&local_28,uVar4);
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
