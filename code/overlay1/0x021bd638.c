#pragma pseudocode raw

undefined1 FUN_021bd638(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = FUN_02035edc(DAT_0221e40a,DAT_0221e408);
  bVar3 = false;
  DAT_0221e40b = 0;
  if (iVar1 < 0) {
    bVar3 = *(short *)(&DAT_0221d4d2 + (uint)DAT_0221e408 * 0x1f8) == 0;
  }
  else if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e408 * 0x1f8) <
           iVar1) {
    bVar3 = true;
  }
  if (bVar3) {
    DAT_0221e40b = 1;
  }
  else {
    uVar2 = FUN_020489b4(DAT_0221e40a);
    if ((uVar2 & 3) >> 1 == 0) {
      uVar2 = FUN_020489b4(DAT_0221e40a);
      if ((uVar2 & 0xf) >> 3 == 0) {
        uVar2 = FUN_020489b4(DAT_0221e40a);
        if (((uVar2 & 7) >> 2 != 0) &&
           (((byte)(&DAT_0221d625)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 != 0
           )) {
          DAT_0221e40b = 6;
        }
      }
      else if (((byte)(&DAT_0221d626)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4
               == 0) {
        uVar2 = FUN_020489b4(DAT_0221e40a);
        if (((uVar2 & 0x7ffff) >> 0x12 != 0) &&
           (((&DAT_0221e441)[(int)(uint)DAT_0221e408 >> 2] & 8) != 0)) {
          DAT_0221e40b = 4;
        }
      }
      else {
        DAT_0221e40b = 5;
      }
    }
    else if (((byte)(&DAT_0221d619)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 ==
             0) {
      uVar2 = FUN_020489b4(DAT_0221e40a);
      if (((uVar2 & 0x7ffff) >> 0x12 != 0) &&
         (((&DAT_0221e441)[(int)(uint)DAT_0221e408 >> 2] & 8) != 0)) {
        DAT_0221e40b = 4;
      }
    }
    else {
      DAT_0221e40b = 3;
    }
  }
  FUN_020489b4(DAT_0221e40a);
  return DAT_0221e40b;
}
