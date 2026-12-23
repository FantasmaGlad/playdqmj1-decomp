#pragma pseudocode raw

void FUN_021dadcc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = (uint)DAT_0221e409;
  iVar1 = FUN_021a8704(uVar5);
  if (iVar1 != 0) {
    uVar5 = (uint)(byte)(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2];
  }
  switch(DAT_0221d0d3) {
  case 0:
    DAT_0221d0d3 = 1;
    goto LAB_021dae2c;
  case 1:
LAB_021dae2c:
    if ((DAT_0221d0e1 != -1) || (-1 < (int)((&DAT_0221d2bc)[uVar5 * 2] << 0x1f))
       ) goto switchD_021daed4_default;
    uVar3 = FUN_020489b4(DAT_0221e40a);
    if ((uVar3 & 1) == 0) {
      FUN_02042550(0x95);
      goto switchD_021daed4_default;
    }
    if (((byte)(&DAT_0221d4f7)[uVar5 * 0x1f8] & 3) >> 1 != 0) {
      FUN_02042550(0x98);
      goto switchD_021daed4_default;
    }
    if ((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc] == 0x91) {
      FUN_02042550(0x97);
      goto switchD_021daed4_default;
    }
    if ((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8] == 0x00) {
      FUN_02042550(0x95);
      goto switchD_021daed4_default;
    }
    iVar1 = FUN_020394c4();
    switch(*(undefined1 *)(iVar1 + 8)) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      goto LAB_021daf04;
    case 4:
      break;
    case 5:
      break;
    case 6:
LAB_021daf04:
      FUN_02042550(0x95);
    default:
      goto switchD_021daed4_default;
    }
    FUN_02042550(0x93);
switchD_021daed4_default:
    iVar1 = DAT_0221d0c0;
    uVar3 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
    bVar6 = uVar3 != 2;
    if (!bVar6) {
      uVar3 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
    }
    if (bVar6 || uVar5 != uVar3) {
      uVar4 = FUN_020380a8(1,&DAT_0221bcf4 + uVar5 * 0x26c,1);
    }
    else {
      uVar4 = FUN_020380a8(0x3c,&DAT_0221bcf4 + uVar5 * 0x26c,1);
    }
    (&DAT_0221d040)[iVar1] = uVar4;
    FUN_021dee84(&DAT_0221bcf4 + uVar5 * 0x26c,(&DAT_0221d040)[iVar1]);
    FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],(&DAT_0221bec0)[uVar5 * 0x9b]);
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    DAT_0221d0d3 = 2;
    return;
  case 2:
    iVar2 = FUN_021de790();
    iVar1 = DAT_0221d0c0;
    if (iVar2 == 0) {
      return;
    }
    uVar3 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
    bVar6 = uVar3 == 2;
    if (bVar6) {
      uVar3 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
    }
    if (bVar6 && uVar5 == uVar3) {
      uVar4 = FUN_020380a8(0x3f,&DAT_0221bcf4 + uVar5 * 0x26c,1);
      (&DAT_0221d040)[iVar1] = uVar4;
      FUN_021dee84(&DAT_0221bcf4 + uVar5 * 0x26c,uVar4);
      FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],(&DAT_0221bec0)[uVar5 * 0x9b]);
      DAT_0221d0c0 = DAT_0221d0c0 + 1;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    iVar1 = FUN_021de790();
    if (iVar1 != 0) {
      DAT_0221d0d3 = 4;
    }
    break;
  case 4:
  }
  return;
}
