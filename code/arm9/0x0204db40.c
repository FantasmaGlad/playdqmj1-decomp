#pragma pseudocode raw

undefined4 FUN_0204db40(void)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0204b108();
  if (6 < *(byte *)(iVar1 + 5)) {
    if (DAT_0216e3d8 == 0x01) {
      iVar3 = 0xb0;
    }
    else {
      iVar3 = 0x40;
    }
    puVar2 = (ushort *)FUN_0204b814();
    if ((int)((uint)*puVar2 - iVar3) < 0) {
      puVar2 = (ushort *)FUN_0204b814();
      iVar3 = -((uint)*puVar2 - iVar3);
    }
    else {
      puVar2 = (ushort *)FUN_0204b814();
      iVar3 = (uint)*puVar2 - iVar3;
    }
    if (iVar3 < 0x10) {
      if ((9 < DAT_0216e35c) || (iVar3 = FUN_0204b800(), iVar3 == 1)) {
        iVar3 = FUN_0204b814();
        if ((*(ushort *)(iVar3 + 2) < 0x22) &&
           ((iVar3 = FUN_0204b814(), 0xe < *(ushort *)(iVar3 + 2) &&
            (0x00 < *(char *)(iVar1 + 7))))) {
          DAT_0216ed28 = 0x40;
          DAT_0216ed22 = 0x40;
          *(short *)(iVar1 + 0xe) =
               ((short)((ulonglong)
                        ((longlong)(int)*(short *)(iVar1 + 0xe) * 0x2aaaaaab) >>
                       0x20) - (*(short *)(iVar1 + 0xe) >> 0xf)) * 6;
          iVar4 = *(short *)(iVar1 + 0xe) + -1;
          iVar3 = iVar4 * 0x2aaaaaab;
          DAT_0216e360 = 1;
          if ((iVar4 / 6 + (iVar4 >> 0x1f) == iVar4 >> 0x1f) &&
             (iVar3 = (int)DAT_0216e4f6, *(short *)(iVar1 + 0xe) != iVar3)) {
            FUN_0204db00();
          }
          else {
            FUN_0204d768(1,iVar3);
          }
        }
        iVar3 = FUN_0204b814();
        if ((0xb0 < *(ushort *)(iVar3 + 2)) &&
           ((int)*(char *)(iVar1 + 7) < (int)(*(byte *)(iVar1 + 5) - 1) / 6)) {
          DAT_0216ed28 = 0x80;
          DAT_0216ed22 = 0x80;
          *(short *)(iVar1 + 0xe) =
               ((short)((ulonglong)
                        ((longlong)(int)*(short *)(iVar1 + 0xe) * 0x2aaaaaab) >>
                       0x20) - (*(short *)(iVar1 + 0xe) >> 0xf)) * 6 + 5;
          if ((short)(ushort)*(byte *)(iVar1 + 5) <= *(short *)(iVar1 + 0xe)) {
            *(ushort *)(iVar1 + 0xe) = *(byte *)(iVar1 + 5) - 1;
          }
          DAT_0216e360 = 2;
          if (((*(short *)(iVar1 + 0xe) + 1) / 6 ==
               (int)(*(byte *)(iVar1 + 5) - 1) / 6) &&
             ((int)*(short *)(iVar1 + 0xe) != (int)DAT_0216e4f6)) {
            FUN_0204db00();
          }
          else {
            FUN_0204d858();
          }
        }
        return 0;
      }
      iVar3 = FUN_0204b800();
      if (iVar3 == 3) {
        DAT_0216e35c = DAT_0216e35c + 1;
        return 0;
      }
    }
  }
  iVar3 = FUN_0204b800();
  if ((iVar3 == 2) && (*(short *)(iVar1 + 0xe) != DAT_0216e4f6)) {
    FUN_0204db00(DAT_0216e360);
  }
  DAT_0216e35c = 0;
  return 0;
}
