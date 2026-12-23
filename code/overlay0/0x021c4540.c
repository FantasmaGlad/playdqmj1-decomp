#pragma pseudocode raw

void FUN_021c4540(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 < 0) {
    iVar3 = -iVar1;
  }
  else {
    iVar3 = iVar1;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_0203e650();
    FUN_020275f4(uVar2,iVar3);
    iVar3 = extraout_r1;
    if (iVar1 < 0) {
      iVar3 = -extraout_r1;
    }
  }
  uVar2 = FUN_02026ccc(iVar3);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
