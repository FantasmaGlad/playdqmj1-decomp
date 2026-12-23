#pragma pseudocode raw

void FUN_021c3244(int param_1,int param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  
  uVar2 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  uVar6 = FUN_020083ec();
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  uVar1 = (ulonglong)uVar2 * 0x82ea >> 6;
  uVar2 = (uint)(uVar1 >> 0x20);
  bVar5 = uVar2 <= uVar3;
  if (uVar3 == uVar2) {
    bVar5 = (uint)uVar1 <= (uint)uVar6;
  }
  if (bVar5) {
    iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
    *(int *)(param_1 + 0x470 + iVar4) =
         *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
    *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
    return;
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
