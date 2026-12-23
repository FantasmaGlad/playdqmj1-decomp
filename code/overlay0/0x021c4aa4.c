#pragma pseudocode raw

void FUN_021c4aa4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 local_20 [4];
  undefined4 uStack_18;
  
  iVar4 = 0;
  uStack_18 = param_4;
  do {
    iVar1 = FUN_02054368();
    iVar3 = iVar4 + 1;
    local_20[iVar4] = *(undefined2 *)(iVar1 + iVar4 * 2);
    iVar4 = iVar3;
  } while (iVar3 < 3);
  iVar4 = 0;
  do {
    uVar2 = FUN_02026d14(local_20[iVar4]);
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    *(undefined4 *)(param_1 + iVar1 + 0x10) = uVar2;
  } while (iVar4 < 3);
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
