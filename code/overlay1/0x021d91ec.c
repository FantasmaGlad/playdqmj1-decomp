#pragma pseudocode raw

void FUN_021d91ec(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x113,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x113);
    iVar3 = DAT_0221d0c0;
    if (DAT_0221d0c8 == 3) {
      iVar1 = (uint)DAT_0221e408 * 0xc;
      uVar2 = FUN_02038024(0x113,*(undefined4 *)(&DAT_0221a378 + iVar1),
                           *(undefined4 *)(&DAT_0221a37c + iVar1),
                           -*(int *)(&DAT_0221a380 + iVar1));
      uVar4 = (uint)DAT_0221e408;
      (&DAT_0221d040)[iVar3] = uVar2;
      FUN_0203816c(uVar2,*(undefined4 *)(&DAT_0221a2a4 + uVar4 * 4));
    }
    else {
      iVar1 = (uint)DAT_0221e408 * 0xc;
      uVar2 = FUN_02038024(0x113,*(undefined4 *)(&DAT_0221a378 + iVar1),
                           *(undefined4 *)(&DAT_0221a37c + iVar1),
                           *(undefined4 *)(&DAT_0221a380 + iVar1));
      uVar4 = (uint)DAT_0221e409;
      (&DAT_0221d040)[iVar3] = uVar2;
      FUN_0203816c(uVar2,*(undefined4 *)(&DAT_0221a2a4 + uVar4 * 4));
    }
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    DAT_0221d0d3 = 2;
    DAT_0221d0d4 = 0;
    return;
  case 2:
    iVar3 = FUN_021de790();
    if (iVar3 == 0) {
      return;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    FUN_021c7ae8(0x113);
    DAT_0221d0d3 = 4;
    break;
  case 4:
  }
  return;
}
