#pragma pseudocode raw

void FUN_021ca9a8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4
                 )

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = (uint *)FUN_021c0e44(param_1,param_2[2],param_2[3],param_4,param_4);
  if (puVar1 == (uint *)0x0) {
    return;
  }
  FUN_021c0de4(param_1,param_2[4],param_2[5]);
  uVar2 = FUN_02026c8c();
  FUN_021c0de4(param_1,param_2[6],param_2[7]);
  uVar3 = FUN_02026c8c();
  iVar4 = *param_2;
  if (iVar4 == 0x1b) {
    *puVar1 = uVar2 & uVar3;
  }
  else if (iVar4 == 0x1c) {
    *puVar1 = uVar2 | uVar3;
  }
  else if (iVar4 == 0x1d) {
    *puVar1 = uVar2 ^ uVar3;
  }
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + param_2[1];
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
