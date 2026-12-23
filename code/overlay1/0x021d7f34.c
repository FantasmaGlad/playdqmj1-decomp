#pragma pseudocode raw

void FUN_021d7f34(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0xfe,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    break;
  case 2:
    iVar3 = FUN_021de790();
    if (iVar3 == 0) {
      return;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    FUN_021c7ae8(0xfe);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  FUN_02037e40(0xfe);
  if (*(int *)(&DAT_0221bce8 + (uint)DAT_0221e408 * 0x26c) == 0) {
    return;
  }
  FUN_020425cc(0x6c);
  iVar1 = DAT_0221d0c0;
  uVar2 = FUN_020380a8(0xfe,&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,1);
  iVar3 = _LAB_021d80a4;
  uVar4 = (uint)DAT_0221e409;
  *(undefined4 *)(_LAB_021d80a4 + iVar1 * 4) = uVar2;
  FUN_021dee84(&DAT_0221bcf4 + uVar4 * 0x26c,*(undefined4 *)(iVar3 + iVar1 * 4))
  ;
  FUN_0203816c(*(undefined4 *)(_LAB_021d80a4 + DAT_0221d0c0 * 4),
               *(undefined4 *)(_LAB_021d80a8 + (uint)DAT_0221e409 * 0x26c));
  DAT_0221d0c0 = DAT_0221d0c0 + 1;
  DAT_0221d0d3 = 2;
  DAT_0221d0d4 = 0;
  FUN_021de9ec();
  DAT_0221d0d0 = 6;
  return;
}
