#pragma pseudocode raw

void FUN_021c677c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (iVar1 == 3) {
    uVar2 = 0x3f;
  }
  else if (iVar1 == 1) {
    uVar2 = 0x39;
  }
  else {
    uVar2 = 0x3e;
  }
  if (param_3 == 0) {
    uVar3 = FUN_020389e8();
  }
  else {
    uVar3 = FUN_02038a00(uVar2);
  }
  if (((uVar3 & 1) == 0) || ((uVar3 & 2) == 0)) {
    if ((uVar3 & 1) == 0) {
      if ((uVar3 & 2) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 3;
  }
  uVar2 = FUN_02026ccc(uVar2);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
