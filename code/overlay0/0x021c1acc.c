#pragma pseudocode raw

void FUN_021c1acc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_18;
  undefined1 local_17;
  undefined4 uStack_14;
  
  local_17 = DAT_021db2ec;
  local_18 = DAT_021db2eb;
  uStack_14 = param_4;
  FUN_02041998();
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470;
  if (-1 < DAT_021e1160) {
    if (*(char *)(iVar3 + 8) == 0x00) {
      FUN_021bded4(DAT_021e1160,&local_18);
      FUN_021bdf60(DAT_021e1160,0);
      *(undefined1 *)(iVar3 + 8) = 1;
    }
    iVar1 = FUN_021bdf98(DAT_021e1160);
    if ((iVar1 != 0) && (iVar1 = FUN_021bdfd8(DAT_021e1160), -1 < iVar1)) {
      *(undefined1 *)(iVar3 + 8) = 0;
      uVar2 = FUN_02026ccc();
      *(undefined4 *)(param_1 + 0x10) = uVar2;
      iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
      *(int *)(param_1 + 0x470 + iVar3) =
           *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
    }
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
