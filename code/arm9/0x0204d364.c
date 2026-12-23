#pragma pseudocode raw

longlong FUN_0204d364(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0204b108();
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uVar4 = (uint)*(byte *)(iVar1 + 5);
  if (uVar4 < 7) {
    if ((((param_1 & 0x20) != 0) &&
        (uVar2 = 0, uVar3 = (int)*(char *)(iVar1 + 7),
        (int)*(char *)(iVar1 + 7) == 0)) ||
       ((uVar2 = uVar3, (param_1 & 0x10) != 0 &&
        (uVar2 = (uVar4 - 1) * 0x2aaaaaab,
        (int)*(char *)(iVar1 + 7) == (int)(uVar4 - 1) / 6)))) {
      return (ulonglong)uVar2 << 0x20;
    }
  }
  else if (((((param_1 & 0x80) != 0) &&
            (uVar2 = uVar4 - 1, uVar3 = uVar2,
            (int)*(short *)(iVar1 + 0xe) == uVar2)) ||
           ((((param_1 & 0x40) != 0 &&
             (uVar3 = (uint)*(short *)(iVar1 + 0xe), uVar2 = 0, uVar3 == 0)) ||
            (((param_1 & 0x20) != 0 &&
             (uVar2 = 0, uVar3 = (int)*(char *)(iVar1 + 7),
             (int)*(char *)(iVar1 + 7) == 0)))))) ||
          ((uVar2 = uVar3, (param_1 & 0x10) != 0 &&
           (uVar2 = (uVar4 - 1) * 0x2aaaaaab,
           (int)*(char *)(iVar1 + 7) == (int)(uVar4 - 1) / 6)))) {
    return (ulonglong)uVar2 << 0x20;
  }
  return CONCAT44(uVar2,1);
}
