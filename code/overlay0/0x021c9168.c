#pragma pseudocode raw

void FUN_021c9168(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_30 [6];
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  FUN_020096bc(local_30,0,0x18);
  iVar5 = 0;
  do {
    iVar2 = FUN_0203b95c(iVar5);
    if (iVar2 != 0) {
      local_30[iVar5] = *(ushort *)(iVar2 + 0xc) + 0x33;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 3);
  if (0 < iVar1) {
    puVar4 = &DAT_0208bca8 + (iVar1 + -1) * 0x136;
    iVar1 = 0;
    do {
      iVar5 = iVar1 + 1;
      local_30[iVar1 + 3] = *(ushort *)(puVar4 + 3) + 0x33;
      puVar4 = puVar4 + 0x65;
      iVar1 = iVar5;
    } while (iVar5 < 3);
  }
  iVar1 = 0;
  do {
    uVar3 = FUN_02026ccc(local_30[iVar1]);
    iVar5 = iVar1 * 4;
    iVar1 = iVar1 + 1;
    *(undefined4 *)(param_1 + iVar5 + 0x10) = uVar3;
  } while (iVar1 < 6);
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
