#pragma pseudocode raw

undefined * FUN_020650d4(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  
  if (param_1 < 0xf2) {
    pbVar3 = &DAT_02075f20;
    iVar1 = 0;
    do {
      if (param_1 == *pbVar3) {
        return *(undefined **)
                (&DAT_02076168 +
                (uint)(byte)(&DAT_02075f21)[param_3 + iVar1 * 5] * 4);
      }
      iVar1 = iVar1 + 1;
      pbVar3 = pbVar3 + 5;
    } while (iVar1 < 7);
  }
  else {
    if (param_2 == 1 || param_2 == 3) {
      iVar1 = 0;
    }
    else if (param_2 == 2 || param_2 == 4) {
      iVar1 = 1;
    }
    else {
      iVar1 = -1;
    }
    if (-1 < iVar1) {
      pbVar3 = &DAT_02075f43;
      iVar2 = 0;
      do {
        if (param_1 == *pbVar3) {
          return (&PTR_DAT_0207614c)
                 [(byte)(&DAT_02075f44)[iVar1 + param_3 * 2 + iVar2 * 9]];
        }
        iVar2 = iVar2 + 1;
        pbVar3 = pbVar3 + 9;
      } while (iVar2 < 0xd);
    }
  }
  return (undefined *)0x0;
}
