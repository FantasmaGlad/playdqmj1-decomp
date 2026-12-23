#pragma pseudocode raw

void FUN_021d5a80(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = **(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c);
  iVar1 = FUN_021c74a8();
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x1f,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x1f);
    if (iVar4 < iVar1 + -0x5000) {
      return;
    }
    FUN_020425cc(0x78);
    iVar4 = DAT_0221d0c0;
    iVar1 = (uint)DAT_0221e408 * 0xc;
    uVar2 = FUN_02038024(0x1f,*(undefined4 *)(&DAT_0221a378 + iVar1),
                         *(undefined4 *)(&DAT_0221a37c + iVar1),
                         *(undefined4 *)(&DAT_0221a380 + iVar1));
    iVar1 = _LAB_021d5bfc;
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d040)[iVar4] = uVar2;
    FUN_0203816c(uVar2,*(undefined4 *)(iVar1 + uVar3 * 4));
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    DAT_0221d0d3 = 2;
    DAT_0221d0d4 = 0;
    FUN_021dea44();
    DAT_0221d0d0 = 7;
    return;
  case 2:
    iVar1 = FUN_021de790();
    if (iVar1 == 0) {
      return;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    FUN_021c7ae8(0x1f);
    DAT_0221d0d3 = 4;
    break;
  case 4:
  }
  return;
}
