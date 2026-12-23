#pragma pseudocode raw

void FUN_021c975c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = 0;
  uVar5 = 0;
  do {
    iVar1 = (int)uVar5 >> 3;
    uVar4 = uVar5 & 7;
    uVar5 = uVar5 + 1;
    if (((uint)(byte)(&DAT_02099fbc)[iVar1] & 1 << uVar4) != 0) {
      iVar2 = iVar2 + 1;
    }
  } while ((int)uVar5 < 0xc1);
  uVar3 = FUN_02026ccc(iVar2);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
