#pragma pseudocode raw

void FUN_021c3ff4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_020548a4();
  uVar2 = FUN_020548b4();
  uVar3 = FUN_020548c4();
  uVar1 = FUN_02026ccc(uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_02026ccc(uVar2);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = FUN_02026ccc(uVar3);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
