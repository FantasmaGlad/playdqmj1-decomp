#pragma pseudocode raw

void FUN_021c4c38(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar2 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  bVar1 = DAT_0209a03e < bVar2;
  if (bVar1) {
    DAT_0209a03e = bVar2;
  }
  uVar3 = FUN_02026ccc(bVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
