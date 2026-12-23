#pragma pseudocode raw

void FUN_021c138c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 local_2c;
  
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  uVar8 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x24));
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x28));
  FUN_02026620(uVar8,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar8 = FUN_02026d5c(0x45800000,uVar8);
    local_2c = FUN_02026f48(uVar8,0x3f000000);
  }
  else {
    uVar8 = FUN_02026d5c(0x45800000,uVar8);
    local_2c = FUN_020260b0(0x3f000000,uVar8);
  }
  FUN_02026620(uVar7,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar7 = FUN_02026d5c(0x45800000,uVar7);
    uVar7 = FUN_02026f48(uVar7,0x3f000000);
  }
  else {
    uVar7 = FUN_02026d5c(0x45800000,uVar7);
    uVar7 = FUN_020260b0(0x3f000000,uVar7);
  }
  FUN_02026620(uVar6,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar6 = FUN_02026d5c(0x45800000,uVar6);
    uVar6 = FUN_02026f48(uVar6,0x3f000000);
  }
  else {
    uVar6 = FUN_02026d5c(0x45800000,uVar6);
    uVar6 = FUN_020260b0(0x3f000000,uVar6);
  }
  FUN_02026620(uVar5,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar5 = FUN_02026d5c(0x45800000,uVar5);
    FUN_02026f48(uVar5,0x3f000000);
  }
  else {
    uVar5 = FUN_02026d5c(0x45800000,uVar5);
    FUN_020260b0(0x3f000000,uVar5);
  }
  uVar5 = FUN_02026c58();
  uVar6 = FUN_02026c58(uVar6);
  uVar7 = FUN_02026c58(uVar7);
  uVar8 = FUN_02026c58(local_2c);
  iVar4 = FUN_021a7e58(uVar2,uVar5,uVar6,uVar7,uVar8,uVar3,uVar1);
  if (-1 < iVar4) {
    FUN_021aade4(uVar2);
  }
  uVar2 = FUN_02026ccc(iVar4);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
