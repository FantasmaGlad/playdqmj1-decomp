#pragma pseudocode raw

void FUN_021d9a4c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  bVar7 = DAT_0221e460 << 0x18 < 0;
  bVar1 = DAT_0221e408;
  if (bVar7) {
    bVar1 = DAT_0221e409;
  }
  bVar2 = DAT_0221e409;
  if (bVar7) {
    bVar2 = DAT_0221e408;
  }
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x119,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x119);
    FUN_020425cc(100);
    iVar3 = DAT_0221d0c0;
    iVar5 = (uint)bVar1 * 0xc;
    uVar4 = FUN_02038024(0x119,*(undefined4 *)(&DAT_0221a378 + iVar5),
                         *(undefined4 *)(&DAT_0221a37c + iVar5),
                         -*(int *)(&DAT_0221a380 + iVar5));
    uVar6 = *(undefined4 *)(&DAT_0221a2a4 + (uint)bVar2 * 4);
    (&DAT_0221d040)[iVar3] = uVar4;
    FUN_0203816c(uVar4,uVar6);
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    DAT_0221d0d3 = 2;
    return;
  case 2:
    iVar5 = FUN_021de790();
    if (iVar5 == 0) {
      return;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    FUN_021c7ae8(0x119);
    DAT_0221d0d3 = 4;
    break;
  case 4:
  }
  return;
}
