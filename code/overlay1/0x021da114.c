#pragma pseudocode raw

void FUN_021da114(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x138,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x138);
    FUN_020425cc(0x6e);
    iVar6 = 0;
    iVar3 = DAT_0221d0c0;
    while( true ) {
      if ((DAT_0221e409 & 4) == (uint)DAT_0221e403) {
        bVar1 = DAT_0221e405;
      }
      else {
        bVar1 = DAT_0221e404;
      }
      if ((int)(uint)bVar1 <= iVar6) break;
      iVar4 = (DAT_0221e409 & 4) + iVar6;
      if ((&DAT_0221d4ba)[iVar4 * 0x1f8] == 0x00) {
        uVar2 = FUN_020380a8(0x138,&DAT_0221bcf4 + iVar4 * 0x26c,1);
        uVar5 = (&DAT_0221bec0)[iVar4 * 0x9b];
        (&DAT_0221d040)[iVar3] = uVar2;
        FUN_0203816c(uVar2,uVar5);
        iVar3 = DAT_0221d0c0 + 1;
        DAT_0221d0c0 = iVar3;
      }
      iVar6 = iVar6 + 1;
    }
    DAT_0221d0d3 = 2;
    DAT_0221d0d4 = 0;
    return;
  case 2:
    break;
  case 3:
    FUN_021c7ae8(0x138);
    DAT_0221d0d3 = 0;
    FUN_021ce930();
    DAT_0221d0cf = 0x32;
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
