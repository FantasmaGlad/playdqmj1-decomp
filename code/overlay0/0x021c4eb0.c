#pragma pseudocode raw

void FUN_021c4eb0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_28 [3];
  
  local_28[0] = DAT_021db2f0;
  local_28[1] = DAT_021db2f4;
  local_28[2] = DAT_021db2f8;
  iVar5 = 0;
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  uVar4 = 0;
  do {
    iVar2 = FUN_0203b95c(uVar4);
    if ((iVar2 != 0) &&
       (iVar2 = FUN_02047dd8(*(undefined2 *)(iVar2 + 0xc)),
       (uVar1 & 0xff) == (*(ushort *)(iVar2 + 4) & 0xf))) {
      local_28[iVar5] = uVar4 & 0xff;
      iVar5 = iVar5 + 1;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 3);
  uVar3 = FUN_02026ccc(iVar5);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_02026ccc(local_28[0]);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = FUN_02026ccc(local_28[1]);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = FUN_02026ccc(local_28[2]);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  iVar5 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar5) =
       *(int *)(param_1 + 0x470 + iVar5) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
