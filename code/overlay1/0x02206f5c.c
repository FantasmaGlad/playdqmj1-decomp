#pragma pseudocode raw

int FUN_02206f5c(int param_1)

{
  byte bVar2;
  byte bVar1;
  undefined1 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if ((DAT_0221e46a & 4) != uVar4) {
    uVar4 = (uint)DAT_0221e403;
  }
  if ((uint)bVar2 + (uint)bVar1 <= uVar4) {
    return param_1;
  }
  puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
  while ((((((DAT_0221e46a == uVar4 || (puVar3[0x82] != 0x00)) ||
            ((char)puVar3[0x1dd] < 0x00)) ||
           ((((byte)puVar3[0x1df] & 0x1f) >> 4 != 0 ||
            (((byte)puVar3[0x1de] & 0x1f) >> 4 != 0)))) ||
          ((((param_1 = FUN_02204e28(uVar4 & 0xff,0x4b), param_1 == 0 &&
             ((param_1 = FUN_02204e28(uVar4 & 0xff,0x4f), param_1 == 0 &&
              (param_1 = FUN_02204e28(uVar4 & 0xff,0x66), param_1 == 0)))) &&
            (param_1 = FUN_02204e28(uVar4 & 0xff,0x67), param_1 == 0)) &&
           ((((param_1 = FUN_02204e28(uVar4 & 0xff,0x7d), param_1 == 0 &&
              (param_1 = FUN_02204e28(uVar4 & 0xff,0x80), param_1 == 0)) &&
             (param_1 = FUN_02204e28(uVar4 & 0xff,0x83), param_1 == 0)) &&
            (((param_1 = FUN_02204e28(uVar4 & 0xff,0x86), param_1 == 0 &&
              (param_1 = FUN_02204e28(uVar4 & 0xff,0x89), param_1 == 0)) &&
             ((param_1 = FUN_02204e28(uVar4 & 0xff,0x8c), param_1 == 0 &&
              ((param_1 = FUN_02204e28(uVar4 & 0xff,0x8f), param_1 == 0 &&
               (param_1 = FUN_02204e28(uVar4 & 0xff,0x92), param_1 == 0)))))))))
           ))) || (0x14 < *(ushort *)(puVar3 + 0x9a)))) {
    puVar3 = puVar3 + 0x1f8;
    uVar4 = uVar4 + 1;
    if ((int)((uint)bVar2 + (uint)bVar1) <= (int)uVar4) {
      return param_1;
    }
  }
  return 1;
}
