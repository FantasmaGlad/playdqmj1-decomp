#pragma pseudocode raw

int FUN_021bdcb0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  param_1 = param_1 * 0x20c;
  iVar4 = 0;
  if ((&DAT_02209eb6)[param_1] != 0x00) {
    bVar1 = (&DAT_02209ebb)[param_1];
    bVar2 = (&DAT_02209eba)[param_1];
    if (bVar1 != 0xffffffff) {
      do {
        iVar3 = (uint)(byte)(&DAT_02209eb8)[param_1] +
                ((uint)(byte)(&DAT_02209eb9)[param_1] + iVar4) * 0x20;
        FUN_02009538(0x80,&DAT_0209bdd0 + iVar3 * 2,(uint)bVar2 << 1);
        FUN_02009538(0x80,&DAT_0209b5d0 + iVar3 * 2,(uint)bVar2 << 1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(bVar1 + 1));
    }
    FUN_02009580(&DAT_0209bdd0,0x6000000,0x800);
    FUN_02009580(&DAT_0209b5d0,0x6000800,0x800);
    (&DAT_02209eb6)[param_1] = 0;
    iVar4 = 1;
  }
  return iVar4;
}
