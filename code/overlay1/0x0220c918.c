#pragma pseudocode raw

undefined4 FUN_0220c918(void)

{
  byte bVar2;
  byte bVar1;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  if ((DAT_0221e46a & 4) == uVar6) {
    uVar6 = (uint)DAT_0221e403;
  }
  if (uVar6 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      if ((puVar4[0x82] == 0x00) &&
         (((((((((&DAT_0221e441)[(int)uVar6 >> 2] & 0x68) != 0 ||
               (((byte)puVar4[0x1ea] & 0x1f) >> 4 != 0)) ||
              (((byte)puVar4[0x1df] & 0x1f) >> 4 != 0)) ||
             (((char)puVar4[0x1eb] < 0x00 ||
              (((byte)puVar4[0x1ec] & 0x3f) >> 4 != 0)))) ||
            (((byte)puVar4[0x1e1] & 0x1f) >> 4 != 0)) ||
           (((((((byte)puVar4[0x1ed] & 0x1f) >> 4 != 0 ||
               (((byte)puVar4[0x1ee] & 0x1f) >> 4 != 0)) ||
              ((uVar5 = (uint)(byte)puVar4[499], (uVar5 & 7) >> 2 != 0 ||
               ((((uVar5 & 0x3f) >> 4 != 0 ||
                 (bVar3 = puVar4[0x1f2], (char)bVar3 < 0x00)) ||
                ((uVar5 & 3) >> 1 != 0)))))) ||
             ((((byte)puVar4[0x1e0] & 0x3f) >> 4 != 0 ||
              (((byte)puVar4[0x1e9] & 0x1f) >> 4 != 0)))) ||
            ((puVar4[500] & 7) != 0)))) ||
          ((((((byte)puVar4[0x1f1] & 0x1f) >> 4 != 0 ||
             ((bVar3 & 0x7f) >> 6 != 0)) ||
            ((((byte)puVar4[0x1dd] & 0xf) >> 3 != 0 ||
             (((((byte)puVar4[0x1e7] & 0x1f) >> 4 != 0 ||
               (((byte)puVar4[0x1e8] & 0x3f) >> 4 != 0)) ||
              (((byte)puVar4[0x1f0] & 0x1f) >> 4 != 0)))))) ||
           (((((byte)puVar4[0x1e6] & 0x3f) >> 4 != 0 ||
             (((byte)puVar4[0x1ef] & 0x1f) >> 4 != 0)) ||
            ((((byte)puVar4[0x1ec] & 0x7f) >> 6 != 0 ||
             ((((bVar3 & 0x1f) >> 4 != 0 ||
               (((int)(char)puVar4[0x1e2] << 0x18) >> 0x1c != 0)) ||
              ((((int)(char)puVar4[0x1e3] << 0x18) >> 0x1c != 0 ||
               ((((int)(char)puVar4[0x1e4] << 0x18) >> 0x1c != 0 ||
                (((int)(char)puVar4[0x1e5] << 0x18) >> 0x1c != 0))))))))))))))))
      {
        return 0;
      }
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar6 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1;
}
