#pragma pseudocode raw

void FUN_021c78c8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x1c));
  puVar2 = (undefined4 *)FUN_021bee64(0);
  uVar3 = FUN_02026ccc(*puVar2);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_02026ccc(puVar2[1]);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = FUN_02026ccc(puVar2[2]);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  FUN_02026620(uVar7,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar3 = FUN_02026d5c(0x45800000,uVar7);
    uVar3 = FUN_02026f48(uVar3,0x3f000000);
  }
  else {
    uVar3 = FUN_02026d5c(0x45800000,uVar7);
    uVar3 = FUN_020260b0(0x3f000000,uVar3);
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
  uVar3 = FUN_02026c58(uVar3);
  FUN_021bf39c(uVar5,uVar6,uVar3,uVar1);
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
