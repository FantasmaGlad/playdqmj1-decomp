#pragma pseudocode raw

void FUN_021c20f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uStack_24 = param_4;
  cVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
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
  local_30 = uVar2;
  local_2c = uVar3;
  local_28 = uVar4;
  FUN_02054460(2);
  FUN_020545a4((int)cVar1);
  FUN_020545f4(0);
  FUN_020545cc(0xffffffff);
  FUN_02054544(&local_30);
  FUN_02054508(uVar5,0);
  FUN_021b90d0(0x13);
  iVar6 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar6) =
       *(int *)(param_1 + 0x470 + iVar6) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
