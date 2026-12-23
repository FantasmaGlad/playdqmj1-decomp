#pragma pseudocode raw

void FUN_021d0444(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0xa5,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0xa5);
    FUN_020425cc(0x2b);
    iVar2 = DAT_0221d0c0;
    uVar1 = FUN_020380a8(0xa5,&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,0);
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d040)[iVar2] = uVar1;
    FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,(&DAT_0221d040)[iVar2]);
    FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                 (&DAT_0221bec0)[(uint)DAT_0221e409 * 0x9b]);
    DAT_0221d0d3 = 2;
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    DAT_0221d0d4 = 0;
    FUN_021deba4();
    DAT_0221d0d0 = 0xb;
    return;
  case 2:
    break;
  case 3:
    FUN_021c7ae8(0xa5);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  iVar2 = FUN_021de790();
  if (iVar2 == 0) {
    return;
  }
  DAT_0221d0d3 = 3;
  return;
}
