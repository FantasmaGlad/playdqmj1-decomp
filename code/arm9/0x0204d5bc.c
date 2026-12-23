#pragma pseudocode raw

int FUN_0204d5bc(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  
  if (DAT_0216ed08 != 0x00) {
    DAT_0216ed08 = DAT_0216ed08 + -1;
  }
  if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf != 0) {
    return -1;
  }
  if (DAT_0216e501 == -1) {
    return -1;
  }
  if (DAT_0216e348 != 0x00) {
    return -1;
  }
  iVar2 = FUN_020558a0();
  if (iVar2 == 0) {
    return -1;
  }
  iVar2 = FUN_02048660(iVar2);
  if (iVar2 == 0) {
    return -1;
  }
  if (DAT_0216e4f4 != 0x00) {
    return -1;
  }
  iVar2 = FUN_0204b108(0);
  if (*(char *)(iVar2 + 4) != 0x01) {
    return -1;
  }
  if (DAT_0216e4f8 == 0x01) {
    uVar5 = (uint)*(short *)(iVar2 + 0xe);
    if (*(char *)(iVar2 + uVar5 + 0x16) != 0x04) {
      cVar1 = DAT_0216e348;
      if (DAT_0216e348 == 0x00) {
        cVar1 = DAT_0216e3d8;
      }
      if (DAT_0216e348 != 0x00 || cVar1 != 0x01) {
        return -1;
      }
    }
    uVar3 = FUN_0204ba04();
    if (uVar5 == uVar3) {
      DAT_0216e4f8 = 0;
      return (int)(char)*(undefined2 *)(iVar2 + 0xe);
    }
    FUN_0204b99c(iVar2,uVar5 & 0xff);
    return -1;
  }
  if (DAT_0216e354 == 1) {
    return -1;
  }
  iVar2 = FUN_0204daac(DAT_0216e354);
  if (iVar2 != 0) {
    return -1;
  }
  puVar4 = (ushort *)FUN_0204b7f4(0);
  if ((*puVar4 & 0xf0) == 0) {
    FUN_0204e0f4(*puVar4);
    return -1;
  }
  return -1;
}
