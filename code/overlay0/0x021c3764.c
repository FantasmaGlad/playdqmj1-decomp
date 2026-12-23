#pragma pseudocode raw

void FUN_021c3764(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  FUN_02026620(*(undefined4 *)(param_1 + 0x18),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar3 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x18));
    FUN_02026f48(uVar3,0x3f000000);
  }
  else {
    uVar3 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x18));
    FUN_020260b0(0x3f000000,uVar3);
  }
  uVar3 = FUN_02026c58();
  FUN_02026620(*(undefined4 *)(param_1 + 0x1c),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x1c));
    FUN_02026f48(uVar4,0x3f000000);
  }
  else {
    uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x1c));
    FUN_020260b0(0x3f000000,uVar4);
  }
  uVar4 = FUN_02026c58();
  FUN_02026620(*(undefined4 *)(param_1 + 0x20),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar5 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x20));
    FUN_02026f48(uVar5,0x3f000000);
  }
  else {
    uVar5 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x20));
    FUN_020260b0(0x3f000000,uVar5);
  }
  uVar5 = FUN_02026c58();
  FUN_02026620(*(undefined4 *)(param_1 + 0x24),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar6 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x24));
    FUN_02026f48(uVar6,0x3f000000);
  }
  else {
    uVar6 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x24));
    FUN_020260b0(0x3f000000,uVar6);
  }
  local_34 = FUN_02026c58();
  local_38 = 0;
  local_30 = 0;
  local_2c = uVar3;
  local_28 = uVar4;
  local_24 = uVar5;
  FUN_021ba3bc(uVar1,&local_2c,&local_38,uVar2);
  iVar7 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar7) =
       *(int *)(param_1 + 0x470 + iVar7) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
