#pragma pseudocode raw

void FUN_021c8e60(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    uVar2 = DAT_0209a2c0;
  }
  else {
    uVar2 = (&DAT_0208c17c)[(iVar1 + -1) * 0x136];
  }
  uVar2 = FUN_02026d14(uVar2);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
