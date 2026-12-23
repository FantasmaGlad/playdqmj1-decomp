#pragma pseudocode raw

void FUN_021c3c78(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_0203b95c();
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 0xc);
  }
  uVar3 = FUN_02026ccc(uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
