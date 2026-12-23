#pragma pseudocode raw

void FUN_021da968(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x100,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x100);
    FUN_02042550(0x88);
    iVar2 = DAT_0221d0c0;
    uVar1 = FUN_020380a8(0x100,&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,0);
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d040)[iVar2] = uVar1;
    FUN_0203816c(uVar1,(&DAT_0221bec0)[uVar3 * 0x9b]);
    DAT_0221d0d3 = 2;
    DAT_0221d0d4 = 0;
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    return;
  case 2:
    break;
  case 3:
    FUN_021c7ae8(0x100);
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
