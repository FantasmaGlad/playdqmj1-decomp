#pragma pseudocode raw

void FUN_021d6388(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = **(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c);
  iVar2 = FUN_021c74a8();
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x29,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    break;
  case 2:
    iVar2 = FUN_021de790();
    if (iVar2 == 0) {
      return;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    FUN_021c7ae8(0x29);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  FUN_02037e40(0x29);
  if (iVar5 < iVar2 + -0x5000) {
    return;
  }
  FUN_020425cc(0x74);
  iVar5 = 0;
  iVar2 = DAT_0221d0c0;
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
      uVar3 = FUN_020380a8(0x29,&DAT_0221bcf4 + iVar4 * 0x26c,0);
      (&DAT_0221d040)[iVar2] = uVar3;
      FUN_021dee84(&DAT_0221bcf4 + iVar4 * 0x26c,(&DAT_0221d040)[iVar2]);
      FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],(&DAT_0221bec0)[iVar4 * 0x9b]);
      iVar2 = DAT_0221d0c0 + 1;
      DAT_0221d0c0 = iVar2;
    }
    iVar5 = iVar5 + 1;
  }
  DAT_0221d0d3 = 2;
  DAT_0221d0d4 = 0;
  FUN_021dea44();
  DAT_0221d0d0 = 7;
  return;
}
