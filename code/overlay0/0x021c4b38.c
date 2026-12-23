#pragma pseudocode raw

void FUN_021c4b38(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_02054a20();
  if (iVar1 == 0x20) {
    uVar2 = 3;
  }
  else if (iVar1 == 0x22) {
    uVar2 = 3;
  }
  else if (iVar1 == 0x21) {
    uVar2 = 1;
  }
  else if (iVar1 == 0x24) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_02054a50(iVar1);
    if (iVar1 == 0) {
      iVar1 = FUN_02054a10(0);
      if (iVar1 == 1) {
        uVar2 = 4;
      }
      else {
        iVar1 = FUN_02054a10(iVar1);
        if (iVar1 == 0x11) {
          uVar2 = 4;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 2;
    }
  }
  uVar2 = FUN_02026d14(uVar2);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
