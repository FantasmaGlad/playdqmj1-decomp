#pragma pseudocode raw

void FUN_021bdabc(void)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_02035edc((&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8]);
  if (iVar2 < -1) {
    uVar1 = *(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e408 * 0x1f8);
    *(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e408 * 0x1f8) = uVar1 >> 1;
    DAT_0221e414 = (uVar1 >> 1) - ((short)(uVar1 * -0x8000) >> 0xf);
    return;
  }
  if (iVar2 < 0) {
    DAT_0221e414 = *(short *)(&DAT_0221d4d2 + (uint)DAT_0221e408 * 0x1f8);
    *(undefined2 *)(&DAT_0221d4d2 + (uint)DAT_0221e408 * 0x1f8) = 0;
    return;
  }
  *(short *)(&DAT_0221d4d2 + (uint)DAT_0221e408 * 0x1f8) =
       *(short *)(&DAT_0221d4d2 + (uint)DAT_0221e408 * 0x1f8) - (short)iVar2;
  return;
}
