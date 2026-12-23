#pragma pseudocode raw

void FUN_021af1dc(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0xc;
  iVar3 = param_1 * 0x1f8;
  uVar1 = *(undefined2 *)(&DAT_0221d3da + iVar4);
  uVar2 = *(undefined2 *)(&DAT_0221d3dc + iVar4);
  (&DAT_0221d4d0)[param_1 * 0xfc] = *(undefined2 *)(&DAT_0221d3d8 + iVar4);
  *(undefined2 *)(&DAT_0221d4d4 + iVar3) = uVar1;
  uVar1 = *(undefined2 *)(&DAT_0221d3de + iVar4);
  *(undefined2 *)(&DAT_0221d4d6 + iVar3) = uVar2;
  uVar2 = *(undefined2 *)(&DAT_0221d3e0 + iVar4);
  *(undefined2 *)(&DAT_0221d4d8 + iVar3) = uVar1;
  uVar1 = *(undefined2 *)(&DAT_0221d3e2 + iVar4);
  *(undefined2 *)(&DAT_0221d4da + iVar3) = uVar2;
  *(undefined2 *)(&DAT_0221d4dc + iVar3) = uVar1;
  return;
}
