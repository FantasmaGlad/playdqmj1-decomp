#pragma pseudocode raw

void FUN_021c6908(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  FUN_02026620(uVar2,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar2 = FUN_02026d5c(0x45800000,uVar2);
    FUN_02026f48(uVar2,0x3f000000);
  }
  else {
    uVar2 = FUN_02026d5c(0x45800000,uVar2);
    FUN_020260b0(0x3f000000,uVar2);
  }
  uVar1 = FUN_02026c58();
  uVar2 = FUN_02026ccc((int)(short)(&DAT_02068978)
                                   [((int)((((int)uVar1 >> 0x1f) * 0xb60b60b +
                                            uVar1 * 0xb6 +
                                            (int)((ulonglong)uVar1 * 0xb60b60b
                                                 >> 0x20) + 0x800 & 0xfffffff)
                                          >> 0xc) >> 4) * 2 + 1]);
  uVar2 = FUN_0202681c(uVar2,0x45800000);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
