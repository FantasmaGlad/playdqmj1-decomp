#pragma pseudocode raw

void FUN_021d5d80(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = **(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c);
  iVar1 = FUN_021c74a8();
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x21,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    break;
  case 2:
    iVar1 = FUN_021de790();
    if (iVar1 == 0) {
      return;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    FUN_021c7ae8(0x21);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  FUN_02037e40(0x21);
  if (iVar4 < iVar1 + -0x5000) {
    return;
  }
  FUN_020425cc(0x80);
  iVar1 = DAT_0221d0c0;
  uVar2 = FUN_020380a8(0x21,&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,0);
  uVar3 = (uint)DAT_0221e409;
  (&DAT_0221d040)[iVar1] = uVar2;
  FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,(&DAT_0221d040)[iVar1]);
  FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
               (&DAT_0221bec0)[(uint)DAT_0221e409 * 0x9b]);
  DAT_0221d0c0 = DAT_0221d0c0 + 1;
  DAT_0221d0d3 = 2;
  DAT_0221d0d4 = 0;
  FUN_021de9ec();
  DAT_0221d0d0 = 6;
  return;
}
