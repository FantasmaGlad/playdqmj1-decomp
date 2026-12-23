#pragma pseudocode raw

void FUN_021c17e0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar4 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  if ((int)uVar4 < 3) {
    puVar2 = (undefined4 *)
             FUN_0203b95c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  else {
    puVar2 = &DAT_0208e880;
  }
  FUN_021be1a4(uVar1,puVar2);
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
