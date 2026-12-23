#pragma pseudocode raw

void FUN_021c6c08(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  
  sVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  sVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  sVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x18));
  sVar4 = FUN_02026c58(*(undefined4 *)(param_1 + 0x1c));
  FUN_021baf84((int)sVar1,(int)sVar2,(int)sVar3,(int)sVar4);
  iVar5 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar5) =
       *(int *)(param_1 + 0x470 + iVar5) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
