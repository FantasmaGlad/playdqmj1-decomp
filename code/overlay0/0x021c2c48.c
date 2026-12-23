#pragma pseudocode raw

void FUN_021c2c48(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_02026620(*(undefined4 *)(param_1 + 0x10),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar1 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x10));
    FUN_02026f48(uVar1,0x3f000000);
  }
  else {
    uVar1 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x10));
    FUN_020260b0(0x3f000000,uVar1);
  }
  uVar1 = FUN_02026c58();
  FUN_02026620(*(undefined4 *)(param_1 + 0x14),0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar2 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x14));
    FUN_02026f48(uVar2,0x3f000000);
  }
  else {
    uVar2 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x14));
    FUN_020260b0(0x3f000000,uVar2);
  }
  uVar2 = FUN_02026c58();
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
  FUN_021b61c4(uVar1,uVar2,uVar3,uVar4);
  iVar5 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar5) =
       *(int *)(param_1 + 0x470 + iVar5) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
