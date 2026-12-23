#pragma pseudocode raw

void FUN_021c907c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar5 = 0;
  if (0 < iVar2) {
    puVar6 = &DAT_0208bca8 + (iVar2 + -1) * 0x136;
    iVar2 = 0;
    do {
      iVar3 = FUN_0203b95c(iVar2);
      if (iVar3 != 0) {
        iVar3 = FUN_02047dd8(*(undefined2 *)(iVar3 + 0xc));
        uVar1 = (*(ushort *)(iVar3 + 4) & 0xfff) >> 8;
        if (uVar5 < uVar1) {
          uVar5 = uVar1;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    iVar2 = 0;
    do {
      iVar3 = FUN_02047dd8(*(undefined2 *)(puVar6 + 3));
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 0x65;
      uVar1 = (*(ushort *)(iVar3 + 4) & 0xfff) >> 8;
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
    } while (iVar2 < 3);
  }
  uVar4 = FUN_02026ccc(uVar5);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
