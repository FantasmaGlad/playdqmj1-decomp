#pragma pseudocode raw

undefined4 FUN_02210ecc(void)

{
  int iVar1;
  char cVar2;
  
  iVar1 = (int)(uint)DAT_0221e46a >> 2;
  cVar2 = 0x01;
  if ((&DAT_0221e508)[iVar1] != 0x01) {
    cVar2 = (&DAT_0221e508)[iVar1];
  }
  if (((&DAT_0221e508)[iVar1] != 0x01 && cVar2 != 0x02) ||
     (((byte)(&DAT_0221d4f7)[(uint)(byte)(&DAT_0221e50a)[iVar1] * 0x1f8] & 3) >>
      1 == 0)) {
    return 0;
  }
  return 1;
}
