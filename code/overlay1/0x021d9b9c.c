#pragma pseudocode raw

void FUN_021d9b9c(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0221d0c8 == 3) {
    bVar1 = DAT_0221d0c5;
  }
  else {
    bVar1 = DAT_0221e409;
  }
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x137,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x137);
    FUN_020425cc(0x6e);
    iVar3 = DAT_0221d0c0;
    iVar4 = (uint)bVar1 * 0x26c;
    uVar2 = FUN_020380a8(0x137,&DAT_0221bcf4 + iVar4,1);
    (&DAT_0221d040)[iVar3] = uVar2;
    FUN_021dee84(&DAT_0221bcf4 + iVar4,uVar2);
    FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                 (&DAT_0221bec0)[(uint)bVar1 * 0x9b]);
    DAT_0221d0d3 = 2;
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    return;
  case 2:
    break;
  case 3:
    FUN_021c7ae8(0x137);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  iVar3 = FUN_021de790();
  if (iVar3 == 0) {
    return;
  }
  DAT_0221d0d3 = 3;
  return;
}
