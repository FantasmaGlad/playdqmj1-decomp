#pragma pseudocode raw

void FUN_021d40f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = **(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c);
  iVar1 = FUN_021c7430();
  if (DAT_0221e40a == -0x17) {
    iVar1 = (uint)*(ushort *)
                   (*(int *)(*(int *)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c
                                     ) + 8) + 4) * 0x1000 + -1;
  }
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0xe3,0);
    FUN_021c7ab4(0xe4,0);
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
    FUN_021c7ae8(0xe4);
    FUN_021c7ae8(0xe3);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  FUN_02037e40(0xe4);
  if (iVar3 < iVar1 + -0x6000) {
    return;
  }
  if (DAT_0221e40a == 0x74) {
    FUN_020425cc(0x49);
  }
  DAT_0221d0d8 = 1;
  if (((byte)(&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 7) >> 2 == 0) {
    if (DAT_0221e40a == 0x69) {
      FUN_020425cc(0x51);
      uVar2 = FUN_020380a8(0xe3,&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,1);
      (&DAT_0221d040)[DAT_0221d0c0] = uVar2;
    }
    else {
      iVar1 = FUN_020394c4((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8]);
      if ((*(char *)(iVar1 + 7) != 0x07) ||
         (iVar1 = FUN_020394c4((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8]),
         *(char *)(iVar1 + 8) != 0x00)) {
        DAT_0221d0d3 = 3;
        return;
      }
      uVar2 = FUN_020380a8(0xf,&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,1);
      (&DAT_0221d040)[DAT_0221d0c0] = uVar2;
    }
  }
  else {
    if (DAT_0221e40a == 0x69) {
      FUN_020425cc(0x50);
    }
    uVar2 = FUN_020380a8(0xe4,&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,1);
    (&DAT_0221d040)[DAT_0221d0c0] = uVar2;
    FUN_021c62b8();
  }
  FUN_021dee84(&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,
               (&DAT_0221d040)[DAT_0221d0c0]);
  FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
               (&DAT_0221bec0)[(uint)DAT_0221e409 * 0x9b]);
  DAT_0221d0c0 = DAT_0221d0c0 + 1;
  DAT_0221d0d3 = 2;
  return;
}
