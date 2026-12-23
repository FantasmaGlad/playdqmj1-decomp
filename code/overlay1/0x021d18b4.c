#pragma pseudocode raw

void FUN_021d18b4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0xba,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0xba);
    FUN_020425cc(0x36);
    iVar1 = DAT_0221d0c0;
    iVar3 = (uint)DAT_0221e408 * 0xc;
    uVar2 = FUN_02038024(0xba,*(undefined4 *)(&DAT_0221a378 + iVar3),
                         *(undefined4 *)(&DAT_0221a37c + iVar3),
                         *(undefined4 *)(&DAT_0221a380 + iVar3));
    iVar3 = _LAB_021d19fc;
    uVar4 = (uint)DAT_0221e409;
    *(undefined4 *)(_LAB_021d19f8 + iVar1 * 4) = uVar2;
    FUN_0203816c(uVar2,*(undefined4 *)(iVar3 + uVar4 * 4));
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    DAT_0221d0d3 = 2;
    DAT_0221d0d4 = 0;
    FUN_021deba4();
    DAT_0221d0d0 = 0xb;
    return;
  case 2:
    iVar3 = FUN_021de790();
    if (iVar3 == 0) {
      return;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    FUN_021c7ae8(0xba);
    DAT_0221d0d3 = 4;
    break;
  case 4:
  }
  return;
}
