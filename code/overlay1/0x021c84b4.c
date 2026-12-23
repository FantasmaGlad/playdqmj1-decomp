#pragma pseudocode raw

bool FUN_021c84b4(void)

{
  bool bVar1;
  bool bVar2;
  
  if ((&DAT_0221be80)[(uint)DAT_0221e408 * 0x26c] == 0x00) {
    bVar1 = true;
  }
  else {
    bVar1 = (int)((uint)*(ushort *)
                         ((*(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c)
                          )[2] + 4) * 0x1000 + -1) <=
            **(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c);
  }
  if ((&DAT_0221be80)[(uint)DAT_0221e409 * 0x26c] == 0x00) {
    bVar2 = true;
  }
  else {
    bVar2 = (int)((uint)*(ushort *)
                         ((*(int **)(&DAT_0221bd54 + (uint)DAT_0221e409 * 0x26c)
                          )[2] + 4) * 0x1000 + -1) <=
            **(int **)(&DAT_0221bd54 + (uint)DAT_0221e409 * 0x26c);
  }
  return bVar1 && bVar2;
}
