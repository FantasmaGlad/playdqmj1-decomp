#pragma pseudocode raw

void FUN_021c58e8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_020548a4();
  uVar2 = FUN_020548b4();
  uVar3 = FUN_020548c4();
  FUN_020544b8(uVar1);
  FUN_021b9030(uVar1);
  FUN_020545a4(uVar2);
  FUN_020545cc(uVar3);
  FUN_02048214();
  FUN_0203e5f8(0);
  FUN_021b90d0(0x11);
  FUN_021b90e8(2);
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
