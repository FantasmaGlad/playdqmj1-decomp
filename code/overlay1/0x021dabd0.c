#pragma pseudocode raw

void FUN_021dabd0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x101,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x101);
    iVar4 = 0;
    while( true ) {
      iVar2 = DAT_0221d0c0;
      if ((DAT_0221e409 & 4) == (uint)DAT_0221e403) {
        bVar1 = DAT_0221e405;
      }
      else {
        bVar1 = DAT_0221e404;
      }
      if ((int)(uint)bVar1 <= iVar4) break;
      iVar5 = (DAT_0221e409 & 4) + iVar4;
      if ((&DAT_0221d4ba)[iVar5 * 0x1f8] == 0x00) {
        uVar3 = FUN_020380a8(0x101,&DAT_0221bcf4 + iVar5 * 0x26c,0);
        (&DAT_0221d040)[iVar2] = uVar3;
        FUN_021dee84(&DAT_0221bcf4 + iVar5 * 0x26c,uVar3);
        FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],(&DAT_0221bec0)[iVar5 * 0x9b]
                    );
        DAT_0221d0c0 = DAT_0221d0c0 + 1;
        FUN_020425cc(0x5c);
      }
      iVar4 = iVar4 + 1;
    }
    DAT_0221d0d3 = 2;
    DAT_0221d0d4 = 0;
    return;
  case 2:
    break;
  case 3:
    FUN_021c7ae8(0x101);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  iVar4 = FUN_021de790();
  if (iVar4 == 0) {
    return;
  }
  DAT_0221d0d3 = 3;
  return;
}
