#pragma pseudocode raw

undefined4 FUN_022104d0(void)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  
  bVar3 = ((byte)(&DAT_0221d4f7)[(uint)DAT_0221e46a * 0x1f8] & 0xf) >> 3 != 0;
  cVar1 = 0x00;
  if (bVar3) {
    cVar1 = (&DAT_0221d5d9)[(uint)DAT_0221e46a * 0x1f8];
  }
  if ((bVar3 && cVar1 != 0x00) &&
     (uVar2 = FUN_02048a68(DAT_0221e46b), (uVar2 & 1) == 0)) {
    return 1;
  }
  return 0;
}
