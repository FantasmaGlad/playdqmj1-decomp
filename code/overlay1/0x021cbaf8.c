#pragma pseudocode raw

void FUN_021cbaf8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  
  iVar2 = DAT_0221d0c0;
  switch(DAT_0221d0d3) {
  case 0:
    DAT_0221d0d3 = 1;
    break;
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
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  uVar1 = FUN_020380a8(10,&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,0,
                       &DAT_0221d0c0,in_r3);
  uVar3 = (uint)DAT_0221e408;
  (&DAT_0221d040)[iVar2] = uVar1;
  FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,(&DAT_0221d040)[iVar2]);
  FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
               (&DAT_0221bec0)[(uint)DAT_0221e408 * 0x9b]);
  iVar2 = DAT_0221d0c0 + 1;
  DAT_0221d0c0 = iVar2;
  uVar1 = FUN_020380a8(0xb,&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,1);
  uVar3 = (uint)DAT_0221e408;
  (&DAT_0221d040)[iVar2] = uVar1;
  FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,uVar1);
  FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
               (&DAT_0221bec0)[(uint)DAT_0221e408 * 0x9b]);
  DAT_0221d0d3 = 2;
  DAT_0221d0c0 = DAT_0221d0c0 + 1;
  return;
}
