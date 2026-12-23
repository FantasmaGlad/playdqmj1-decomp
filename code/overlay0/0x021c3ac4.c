#pragma pseudocode raw

void FUN_021c3ac4(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  cVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  cVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  FUN_020545a4((int)cVar1);
  FUN_020545cc((int)cVar2);
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
