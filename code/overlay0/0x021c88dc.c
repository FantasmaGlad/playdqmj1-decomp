#pragma pseudocode raw

void FUN_021c88dc(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470;
  uVar2 = 0;
  sVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar4 = (int)sVar3;
  cVar1 = *(char *)(iVar5 + 8);
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  if (cVar1 == 0x00) {
    FUN_021c07a0();
    *(undefined1 *)(iVar5 + 8) = 10;
    uVar2 = 1;
    *(undefined2 *)(iVar5 + 10) = 1;
  }
  else if (cVar1 == 0x0a) {
    FUN_021c0a0c();
    FUN_02008a30();
    FUN_021c0acc(1);
    FUN_021bebac(0);
    *(undefined1 *)(iVar5 + 8) = 0x14;
    uVar2 = 0;
  }
  else if (cVar1 == 0x14) {
    uVar2 = FUN_02001fe4((int)*(short *)(iVar5 + 10) << 5,iVar4);
    FUN_021c0874(uVar2);
    uVar2 = 1;
    *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
    if (iVar4 < *(short *)(iVar5 + 10)) {
      *(undefined1 *)(iVar5 + 8) = 0x1e;
    }
  }
  if (*(char *)(iVar5 + 8) == 0x1e) {
    *(undefined1 *)(iVar5 + 8) = 0;
    iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
    uVar2 = 1;
    *(int *)(param_1 + 0x470 + iVar4) =
         *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) =
       uVar2;
  return;
}
