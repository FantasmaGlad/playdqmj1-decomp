#pragma pseudocode raw

void FUN_021c1854(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  iVar2 = FUN_0203b95c();
  if (iVar2 != 0) {
    FUN_021be1a4(uVar1,*(undefined4 *)
                        (&DAT_021697bc + (uint)*(ushort *)(iVar2 + 0xc) * 4));
    FUN_02067598(*(undefined2 *)(iVar2 + 0xc));
  }
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
