#pragma pseudocode raw

void FUN_021c6c98(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  
  cVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  cVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  cVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x18));
  cVar4 = FUN_02026c58(*(undefined4 *)(param_1 + 0x1c));
  FUN_021af8cc((int)cVar1,(int)cVar2,(int)cVar3,(int)cVar4);
  iVar5 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar5) =
       *(int *)(param_1 + 0x470 + iVar5) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
