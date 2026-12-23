#pragma pseudocode raw

void FUN_021c4148(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x24));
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
    uVar5 = FUN_02026f48(uVar5,0x3f000000);
  }
  else {
    uVar5 = FUN_02026d5c(0x45800000,uVar5);
    uVar5 = FUN_020260b0(0x3f000000,uVar5);
  }
  FUN_02026620(uVar4,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar4 = FUN_02026d5c(0x45800000,uVar4);
    FUN_02026f48(uVar4,0x3f000000);
  }
  else {
    uVar4 = FUN_02026d5c(0x45800000,uVar4);
    FUN_020260b0(0x3f000000,uVar4);
  }
  uVar4 = FUN_02026c58();
  uVar5 = FUN_02026c58(uVar5);
  uVar6 = FUN_02026c58(uVar6);
  uVar7 = FUN_02026c58(uVar7);
  FUN_021bd0f4(uVar1,uVar4,uVar5,uVar6,uVar7,uVar2,0,0);
  uVar4 = FUN_02026ccc();
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
