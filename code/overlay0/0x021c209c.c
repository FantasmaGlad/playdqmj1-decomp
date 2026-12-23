#pragma pseudocode raw

void FUN_021c209c(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  FUN_021beb7c((int)sVar1);
  FUN_021b90d0(0xf);
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
