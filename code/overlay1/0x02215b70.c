#pragma pseudocode raw

void FUN_02215b70(void)

{
  int iVar1;
  
  iVar1 = (int)DAT_02220bec;
  if (iVar1 == -1) {
    return;
  }
  FUN_0204a8c0(&DAT_02220d00,2);
  FUN_0204a8e8(&DAT_02220d00,0);
  if ((char)DAT_02220bee == 0x02 || (char)DAT_02220bee == 0x06) {
    FUN_0204abf0(&DAT_02220d00,(int)((&DAT_02220a1c)[iVar1 * 0xe] << 8) >> 0x10,
                 (int)((&DAT_02220a20)[iVar1 * 0xe] << 8) >> 0x10);
    return;
  }
  FUN_0204a984(&DAT_02220d00,0xe,
               (int)((&DAT_02220a1c)[iVar1 * 0xe] << 8) >> 0x10,
               (int)((&DAT_02220a20)[iVar1 * 0xe] << 8) >> 0x10);
  return;
}
