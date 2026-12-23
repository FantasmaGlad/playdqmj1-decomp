#pragma pseudocode raw

void FUN_021c243c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_02026620(*(undefined4 *)(param_1 + 0x10),0,param_3,param_4,param_4);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar1 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x10));
    FUN_02026f48(uVar1,0x3f000000);
  }
  else {
    uVar1 = FUN_02026d5c(0x45800000,*(undefined4 *)(param_1 + 0x10));
    FUN_020260b0(0x3f000000,uVar1);
  }
  FUN_02026c58();
  FUN_021abc1c();
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
