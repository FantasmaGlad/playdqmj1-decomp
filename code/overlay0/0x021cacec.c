#pragma pseudocode raw

void FUN_021cacec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  iVar3 = param_1 + iVar1;
  if (*(short *)(iVar3 + 0x474) != 0) {
    uVar2 = *(undefined4 *)
             (iVar3 + (*(short *)(iVar3 + 0x474) + -1) * 4 + 0x47c);
    *(short *)(param_1 + 0x474 + iVar1) =
         *(short *)(param_1 + 0x474 + iVar1) + -1;
    *(undefined4 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470) =
         uVar2;
    return;
  }
  *(undefined1 *)(iVar3 + 0x476) = 0;
  if (*(char *)(param_1 + 3) == 0x00) {
    *(undefined1 *)(param_1 + 1) = 2;
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
