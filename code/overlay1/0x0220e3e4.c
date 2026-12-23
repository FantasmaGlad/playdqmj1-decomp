#pragma pseudocode raw

bool FUN_0220e3e4(void)

{
  int iVar1;
  char cVar2;
  
  iVar1 = (int)(uint)DAT_0221e46a >> 2;
  cVar2 = 0x01;
  if ((&DAT_0221e508)[iVar1] != 0x01) {
    cVar2 = (&DAT_0221e508)[iVar1];
  }
  if ((&DAT_0221e508)[iVar1] != 0x01 && cVar2 != 0x02) {
    return (&DAT_0221d4ec)[(uint)DAT_0221e46a * 0x7e] == 3;
  }
  return false;
}
