#pragma pseudocode raw

void FUN_021d147c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0xb7,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0xb7);
    FUN_020425cc(0x35);
    iVar4 = *_LAB_021d15b0;
    uVar1 = FUN_020380a8(0xb7,(uint)DAT_0221e409 * 0x26c + _LAB_021d15ac + 0x1c,
                         0);
    iVar2 = _LAB_021d15b4;
    uVar3 = (uint)DAT_0221e409;
    *(undefined4 *)(_LAB_021d15b4 + iVar4 * 4) = uVar1;
    FUN_021dee84(uVar3 * 0x26c + _LAB_021d15ac + 0x1c,
                 *(undefined4 *)(iVar2 + iVar4 * 4));
    FUN_0203816c(*(undefined4 *)(_LAB_021d15b4 + *_LAB_021d15b0 * 4),
                 *(undefined4 *)(_LAB_021d15b8 + (uint)DAT_0221e409 * 0x26c));
    DAT_0221d0d3 = 2;
    *_LAB_021d15b0 = *_LAB_021d15b0 + 1;
    return;
  case 2:
    break;
  case 3:
    FUN_021c7ae8(0xb7);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  iVar2 = FUN_021de790();
  if (iVar2 == 0) {
    return;
  }
  DAT_0221d0d3 = 3;
  return;
}
