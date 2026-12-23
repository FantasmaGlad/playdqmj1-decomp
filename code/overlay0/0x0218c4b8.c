#pragma pseudocode raw

int FUN_0218c4b8(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
  pbVar3 = (byte *)FUN_02047dd8(param_2);
  bVar1 = *pbVar3;
  iVar4 = FUN_02047dd8(param_2);
  uVar2 = *(ushort *)(iVar4 + 4);
  uVar5 = FUN_0203ad74(0x12);
  if ((5 < uVar5) && (param_1 == 0x154)) {
    if (param_2 == 0x7b) {
      return 0xae;
    }
    if (param_2 == 0x7c) {
      return 0x158;
    }
  }
  uVar5 = FUN_0203ad74(0x12);
  if ((3 < uVar5) && (uVar5 = FUN_0203ad74(0x12), uVar5 < 6)) {
    return 0x154;
  }
  switch((uVar2 & 0xff) >> 4) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    uVar5 = FUN_0203ad74(0x12);
    if (uVar5 < 4) {
      return 0x150;
    }
    if (bVar1 < 0x8a) {
      iVar4 = 0x150;
    }
    else {
      iVar4 = 0x154;
    }
    return iVar4;
  case 4:
    uVar5 = FUN_0203ad74(0x12);
    if (2 < uVar5) {
      if ((bVar1 < 0x8a) || (uVar5 = FUN_0203ad74(0x12), uVar5 < 6)) {
        return 0x153;
      }
      return 0x157;
    }
    break;
  case 5:
    uVar5 = FUN_0203ad74(0x12);
    if (1 < uVar5) {
      if ((bVar1 < 0x8a) || (uVar5 = FUN_0203ad74(0x12), uVar5 < 6)) {
        return 0x152;
      }
      return 0x156;
    }
    break;
  case 6:
    iVar4 = FUN_0203ad74(0x12);
    if (iVar4 != 0) {
      if ((bVar1 < 0x8a) || (uVar5 = FUN_0203ad74(0x12), uVar5 < 6)) {
        return 0x151;
      }
      return 0x155;
    }
  }
  return param_1;
}
