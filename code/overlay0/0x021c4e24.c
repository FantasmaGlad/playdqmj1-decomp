#pragma pseudocode raw

void FUN_021c4e24(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  cVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  iVar3 = 0;
  while ((iVar2 = FUN_0203b95c(iVar3), iVar2 == 0 ||
         (*(char *)(iVar2 + 0xf) != cVar1))) {
    iVar3 = iVar3 + 1;
    if (2 < iVar3) {
LAB_021c4e70:
      uVar4 = FUN_02026ccc(uVar4);
      *(undefined4 *)(param_1 + 0x10) = uVar4;
      iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
      *(int *)(param_1 + 0x470 + iVar3) =
           *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
      *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) =
           0;
      return;
    }
  }
  uVar4 = 1;
  goto LAB_021c4e70;
}
