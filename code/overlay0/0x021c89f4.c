#pragma pseudocode raw

void FUN_021c89f4(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470;
  uVar2 = 0;
  sVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  cVar1 = *(char *)(iVar4 + 8);
  if (sVar3 < 1) {
    sVar3 = 1;
  }
  if (cVar1 == 0x00) {
    *(undefined1 *)(iVar4 + 8) = 10;
    *(short *)(iVar4 + 10) = sVar3;
    uVar2 = 1;
  }
  else if (cVar1 == 0x0a) {
    FUN_021c0acc(1);
    *(undefined1 *)(iVar4 + 8) = 0x14;
    uVar2 = 0;
  }
  else if (cVar1 == 0x14) {
    uVar2 = FUN_02001fe4((int)*(short *)(iVar4 + 10) << 5);
    FUN_021c0874(uVar2);
    uVar2 = 1;
    *(short *)(iVar4 + 10) = *(short *)(iVar4 + 10) + -1;
    if (*(short *)(iVar4 + 10) < 1) {
      *(undefined1 *)(iVar4 + 8) = 0x1e;
    }
  }
  if (*(char *)(iVar4 + 8) == 0x1e) {
    FUN_021c0acc(0);
    FUN_021c0a40();
    FUN_021bebac(1);
    *(undefined1 *)(iVar4 + 8) = 0;
    iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
    uVar2 = 1;
    *(int *)(param_1 + 0x470 + iVar4) =
         *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) =
       uVar2;
  return;
}
