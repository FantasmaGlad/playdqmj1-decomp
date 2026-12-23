#pragma pseudocode raw

void FUN_021c3cd8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  iVar4 = 0;
  if (iVar2 != 1) {
    iVar4 = FUN_0203952c(iVar1);
  }
  if (iVar2 != 0) {
    iVar4 = iVar4 + (uint)(byte)(&DAT_02099e28)[iVar1];
  }
  uVar3 = FUN_02026ccc(iVar4);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
