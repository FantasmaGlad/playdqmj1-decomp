#pragma pseudocode raw

void FUN_021c7bcc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  FUN_021bf9b4(uVar1,&local_28);
  uVar2 = FUN_02026ccc(local_28);
  uVar2 = FUN_0202681c(uVar2,0x45800000);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = FUN_02026ccc(local_24);
  uVar2 = FUN_0202681c(uVar2,0x45800000);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = FUN_02026ccc(local_20);
  uVar2 = FUN_0202681c(uVar2,0x45800000);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  FUN_02026620(uVar3,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar2 = FUN_02026d5c(0x45800000,uVar3);
    FUN_02026f48(uVar2,0x3f000000);
  }
  else {
    uVar2 = FUN_02026d5c(0x45800000,uVar3);
    FUN_020260b0(0x3f000000,uVar2);
  }
  local_28 = FUN_02026c58();
  FUN_02026620(uVar4,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar2 = FUN_02026d5c(0x45800000,uVar4);
    FUN_02026f48(uVar2,0x3f000000);
  }
  else {
    uVar2 = FUN_02026d5c(0x45800000,uVar4);
    FUN_020260b0(0x3f000000,uVar2);
  }
  local_24 = FUN_02026c58();
  FUN_02026620(uVar5,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar2 = FUN_02026d5c(0x45800000,uVar5);
    FUN_02026f48(uVar2,0x3f000000);
  }
  else {
    uVar2 = FUN_02026d5c(0x45800000,uVar5);
    FUN_020260b0(0x3f000000,uVar2);
  }
  local_20 = FUN_02026c58();
  FUN_021bf958(uVar1,local_28,local_24);
  iVar6 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar6) =
       *(int *)(param_1 + 0x470 + iVar6) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
