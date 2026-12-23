#pragma pseudocode raw

undefined4 FUN_02210634(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = (int)(uint)DAT_0221e46a >> 2;
  cVar1 = 0x01;
  if ((&DAT_0221e508)[iVar3] != 0x01) {
    cVar1 = (&DAT_0221e508)[iVar3];
  }
  if (((&DAT_0221e508)[iVar3] != 0x01 && cVar1 != 0x02) ||
     (bVar2 = (&DAT_0221e50a)[iVar3], iVar3 = FUN_020488dc(DAT_0221e46b),
     (byte)(&DAT_0221d49b)[iVar3 + (uint)bVar2 * 0x1f8] < 5)) {
    return 0;
  }
  return 1;
}
