#pragma pseudocode raw

void FUN_021c5d70(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_02099e04;
  uVar1 = 1;
  iVar2 = 0;
  do {
    if (puVar3[0x14] == 0x00) {
      uVar1 = 0;
      break;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x10);
  uVar1 = FUN_02026ccc(uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
