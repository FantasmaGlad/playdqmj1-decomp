#pragma pseudocode raw

void FUN_021ca820(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)
           FUN_021c0e44(param_1,*(undefined4 *)(param_2 + 8),
                        *(undefined4 *)(param_2 + 0xc));
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  uVar2 = FUN_021c0de4(param_1,*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x14));
  *puVar1 = uVar2;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
