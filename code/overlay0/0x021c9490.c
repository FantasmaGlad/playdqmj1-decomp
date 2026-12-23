#pragma pseudocode raw

void FUN_021c9490(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar4 = (int)DAT_0220a816;
  uVar5 = (uint)DAT_0220a814;
  iVar6 = (int)DAT_0220a812;
  bVar1 = true;
  iVar2 = FUN_02047180(param_2 + 8,2,&DAT_0220a812,&DAT_0220a814,param_4);
  if (iVar4 == -1) {
    uVar3 = FUN_02026ccc(0x100 - iVar2);
    uVar3 = FUN_0202681c(uVar3,0x41800000);
    FUN_020260b0(0x3f000000,uVar3);
    iVar4 = FUN_02026c58();
  }
  else if (iVar4 == -2) {
    uVar3 = FUN_02026ccc(0x80 - iVar2);
    uVar3 = FUN_0202681c(uVar3,0x41800000);
    FUN_020260b0(0x3f000000,uVar3);
    iVar4 = FUN_02026c58();
  }
  else if (iVar4 == -3) {
    uVar3 = FUN_02026ccc(0x80 - iVar2);
    uVar3 = FUN_0202681c(uVar3,0x41800000);
    FUN_020260b0(0x3f000000,uVar3);
    iVar4 = FUN_02026c58();
    iVar4 = iVar4 + 0x10;
  }
  if ((int)uVar5 < 0) {
    iVar2 = FUN_021be44c();
    uVar5 = (int)(iVar2 + 0xc0U & 0xff) >> 3;
    if ((uVar5 & 1) != 0) {
      bVar1 = false;
    }
  }
  if (bVar1) {
    FUN_021be384(iVar4,uVar5,param_2 + 8,(uint)DAT_0220a810 * 2 + iVar6 * 0x40);
    iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
    *(int *)(param_1 + 0x470 + iVar2) =
         *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
    *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
    return;
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
