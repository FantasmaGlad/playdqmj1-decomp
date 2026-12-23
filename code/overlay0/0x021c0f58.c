#pragma pseudocode raw

void FUN_021c0f58(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  FUN_02026620(uVar4,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar4 = FUN_02026d5c(0x45800000,uVar4);
    uVar4 = FUN_02026f48(uVar4,0x3f000000);
  }
  else {
    uVar4 = FUN_02026d5c(0x45800000,uVar4);
    uVar4 = FUN_020260b0(0x3f000000,uVar4);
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
  FUN_02026620(uVar2,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar2 = FUN_02026d5c(0x45800000,uVar2);
    uVar2 = FUN_02026f48(uVar2,0x3f000000);
  }
  else {
    uVar2 = FUN_02026d5c(0x45800000,uVar2);
    uVar2 = FUN_020260b0(0x3f000000,uVar2);
  }
  FUN_02026620(uVar3,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar3 = FUN_02026d5c(0x45800000,uVar3);
    FUN_02026f48(uVar3,0x3f000000);
  }
  else {
    uVar3 = FUN_02026d5c(0x45800000,uVar3);
    FUN_020260b0(0x3f000000,uVar3);
  }
  uVar3 = FUN_02026c58();
  uVar2 = FUN_02026c58(uVar2);
  uVar5 = FUN_02026c58(uVar5);
  uVar4 = FUN_02026c58(uVar4);
  FUN_021b9444(iVar1 + 1,uVar3,uVar2,uVar5,uVar4);
  uVar2 = FUN_02026ccc();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
