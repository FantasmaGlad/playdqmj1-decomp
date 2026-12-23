#pragma pseudocode raw

void FUN_021c8ee0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  if (iVar3 == 0) {
    bVar1 = DAT_0209a2a1;
  }
  else {
    bVar1 = (&DAT_0208c178)[(iVar3 + -1) * 0x4d8];
  }
  FUN_021be1a4(uVar2,*(undefined4 *)(&DAT_02181164 + (uint)bVar1 * 4));
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
