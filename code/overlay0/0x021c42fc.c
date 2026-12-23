#pragma pseudocode raw

void FUN_021c42fc(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  FUN_02026620(*(undefined4 *)(param_1 + 0x14),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar3 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x14));
    FUN_02026f48(uVar3,0x3f000000);
  }
  else {
    uVar3 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x14));
    FUN_020260b0(0x3f000000,uVar3);
  }
  uVar3 = FUN_02026c58();
  FUN_02026620(*(undefined4 *)(param_1 + 0x18),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x18));
    FUN_02026f48(uVar4,0x3f000000);
  }
  else {
    uVar4 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x18));
    FUN_020260b0(0x3f000000,uVar4);
  }
  uVar4 = FUN_02026c58();
  FUN_02026620(*(undefined4 *)(param_1 + 0x1c),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar5 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x1c));
    FUN_02026f48(uVar5,0x3f000000);
  }
  else {
    uVar5 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x1c));
    FUN_020260b0(0x3f000000,uVar5);
  }
  uVar5 = FUN_02026c58();
  uVar2 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x20));
  FUN_021b00cc(uVar1,uVar3,uVar4,uVar5,uVar2);
  iVar6 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar6) =
       *(int *)(param_1 + 0x470 + iVar6) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
