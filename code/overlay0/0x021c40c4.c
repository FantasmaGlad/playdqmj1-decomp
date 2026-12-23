#pragma pseudocode raw

void FUN_021c40c4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar3 = 999999;
  iVar1 = DAT_02099e10 + iVar1;
  if ((iVar1 < 1000000) && (iVar3 = iVar1, iVar1 < 0)) {
    iVar3 = 0;
  }
  DAT_02099e10 = iVar3;
  uVar2 = FUN_02026ccc();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
