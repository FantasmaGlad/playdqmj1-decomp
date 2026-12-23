#pragma pseudocode raw

void FUN_021d89a8(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x10c,0);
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
    FUN_021c7ae8(0x10c);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  FUN_02037e40(0x10c);
  if (*(int *)(&DAT_0221bce8 + (uint)DAT_0221e408 * 0x26c) == 0) {
    return;
  }
  FUN_020425cc(0x2d);
  iVar5 = 0;
  iVar3 = DAT_0221d0c0;
  while( true ) {
    if ((DAT_0221e409 & 4) == (uint)DAT_0221e403) {
      bVar1 = DAT_0221e405;
    }
    else {
      bVar1 = DAT_0221e404;
    }
    if ((int)(uint)bVar1 <= iVar5) break;
    iVar4 = (DAT_0221e409 & 4) + iVar5;
    if ((&DAT_0221d4ba)[iVar4 * 0x1f8] == 0x00) {
      uVar2 = FUN_020380a8(0x10c,&DAT_0221bcf4 + iVar4 * 0x26c,1);
      (&DAT_0221d040)[iVar3] = uVar2;
      FUN_021dee84(&DAT_0221bcf4 + iVar4 * 0x26c,(&DAT_0221d040)[iVar3]);
      FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],(&DAT_0221bec0)[iVar4 * 0x9b]);
      iVar3 = DAT_0221d0c0 + 1;
      DAT_0221d0c0 = iVar3;
    }
    iVar5 = iVar5 + 1;
  }
  DAT_0221d0d3 = 2;
  DAT_0221d0d4 = 0;
  FUN_021dea44();
  DAT_0221d0d0 = 7;
  return;
}
