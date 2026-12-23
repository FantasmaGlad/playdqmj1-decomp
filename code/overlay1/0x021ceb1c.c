#pragma pseudocode raw

void FUN_021ceb1c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  switch(DAT_0221d0d3) {
  case 0:
    break;
  case 1:
    FUN_02037e40(0x88);
    FUN_020425cc(0x26);
    iVar2 = DAT_0221d0c0;
    uVar1 = FUN_020380a8(0x87,&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,1);
    uVar3 = (uint)DAT_0221e408;
    (&DAT_0221d040)[iVar2] = uVar1;
    FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,uVar1);
    FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                 (&DAT_0221bec0)[(uint)DAT_0221e408 * 0x9b]);
    iVar2 = DAT_0221d0c0 + 1;
    DAT_0221d0c0 = iVar2;
    uVar1 = FUN_020380a8(0x88,&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,1);
    uVar3 = (uint)DAT_0221e408;
    (&DAT_0221d040)[iVar2] = uVar1;
    FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,uVar1);
    FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                 (&DAT_0221bec0)[(uint)DAT_0221e408 * 0x9b]);
    DAT_0221d0d3 = 2;
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    return;
  case 2:
    iVar2 = FUN_021de790();
    if (iVar2 == 0) {
      return;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    FUN_021c7ae8(0x88);
    FUN_021c7ae8(0x87);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  if (DAT_0221d0e0 == 0x00) {
    FUN_021dfb34();
    FUN_021c7ab4(0x87,0);
    DAT_0221d0e0 = DAT_0221d0e0 + 0x01;
    return;
  }
  if (DAT_0221d0e0 == 0x01) {
    FUN_02037e40(0x87);
    FUN_021c7ab4(0x88,0);
    DAT_0221d0d3 = 1;
    return;
  }
  return;
}
