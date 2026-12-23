#pragma pseudocode raw

void FUN_021ce7b8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = (DAT_0221e409 & 4) == DAT_0221e402;
  if (bVar5) {
    param_3 = (uint)DAT_0221e404;
  }
  if (!bVar5) {
    param_3 = (uint)DAT_0221e405;
  }
  uVar4 = (DAT_0221e409 & 4) + param_3 & 0xff;
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x83,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x83);
    FUN_020425cc(0x24);
    FUN_02042550(0x4c);
    uVar3 = DAT_0221e409 & 4;
    if (uVar3 < uVar4) {
      iVar2 = DAT_0221d0c0;
      do {
        if ((&DAT_0221d4ba)[uVar3 * 0x1f8] == 0x00) {
          uVar1 = FUN_020380a8(0x83,&DAT_0221bcf4 + uVar3 * 0x26c,1);
          (&DAT_0221d040)[iVar2] = uVar1;
          FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,(&DAT_0221d040)[iVar2]);
          FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                       (&DAT_0221bec0)[uVar3 * 0x9b]);
          iVar2 = DAT_0221d0c0 + 1;
          DAT_0221d0c0 = iVar2;
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < uVar4);
    }
    DAT_0221d0d3 = 2;
    return;
  case 2:
    break;
  case 3:
    FUN_021c7ae8(0x83);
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
