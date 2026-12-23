#pragma pseudocode raw

void FUN_021bcdd8(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar6 = 0x40;
  iVar4 = (uint)DAT_0221e408 * 0x1f8;
  uVar7 = 1;
  (&DAT_0221d615)[iVar4] = (&DAT_0221d615)[iVar4] & 0xfb;
  if (((byte)(&DAT_0221d628)[iVar4] & 0x1f) >> 4 != 0) {
    return;
  }
  uVar5 = (uint)DAT_0221e408;
  iVar4 = uVar5 * 0x1f8;
  if (((int)(char)(&DAT_0221d61a)[iVar4] << 0x18) >> 0x1c != 0) {
    return;
  }
  if (((byte)(&DAT_0221d4f7)[iVar4] & 0x1f) >> 4 != 0) {
    uVar7 = 2;
  }
  if ((((byte)(&DAT_0221d4f9)[iVar4] & 0x7f) >> 6 != 0) &&
     ((uint)(ushort)(&DAT_0221d4ce)[uVar5 * 0xfc] <=
      (uint)((int)(uint)(ushort)(&DAT_0221d4d0)[uVar5 * 0xfc] >> 2))) {
    uVar7 = uVar7 << 1;
  }
  bVar1 = (&DAT_0221d514)[iVar4];
  if (bVar1 < 0x65) {
    if ((0x5f < bVar1) && (bVar1 == 0x60 || bVar1 == 100)) {
      uVar6 = 0x2a;
    }
  }
  else {
    switch(bVar1) {
    case 0x68:
      uVar6 = 0x19;
      break;
    case 0x69:
      break;
    case 0x6a:
      break;
    case 0x6b:
      break;
    case 0x6c:
      break;
    case 0x6d:
      uVar6 = 0x20;
      break;
    case 0x6e:
      break;
    case 0x6f:
      break;
    case 0x70:
      break;
    case 0x71:
      break;
    case 0x72:
      uVar6 = 0x15;
      break;
    case 0x73:
      break;
    case 0x74:
      break;
    case 0x75:
      break;
    case 0x76:
      break;
    case 0x77:
      break;
    case 0x78:
      break;
    case 0x79:
      break;
    case 0x7a:
      break;
    case 0x7b:
      break;
    case 0x7c:
      break;
    case 0x7d:
      return;
    case 0x7e:
      return;
    case 0x7f:
      return;
    case 0x80:
      return;
    case 0x81:
      return;
    case 0x82:
      return;
    case 0x83:
      return;
    case 0x84:
      return;
    case 0x85:
      return;
    case 0x86:
      return;
    }
  }
  uVar3 = FUN_02035830();
  FUN_020275f4(uVar3,uVar6);
  if (uVar7 <= extraout_r1) {
    return;
  }
  iVar4 = (uint)DAT_0221e408 * 0x1f8;
  uVar2 = (ushort)DAT_0221e402;
  bVar8 = (DAT_0221e408 & 4) == (uint)DAT_0221e402;
  if (bVar8) {
    DAT_0221e428 = 2;
  }
  else {
    uVar2 = 3;
  }
  (&DAT_0221d615)[iVar4] = (&DAT_0221d615)[iVar4] | 4;
  DAT_0221e424 = 1;
  DAT_0221e426 = 2;
  if (!bVar8) {
    DAT_0221e428 = uVar2;
  }
  return;
}
