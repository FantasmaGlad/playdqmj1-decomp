#pragma pseudocode raw

undefined1 FUN_021ba104(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  
  param_1 = param_1 * 0x278;
  uVar1 = (&DAT_02201c6b)[param_1];
  cVar2 = 0x00;
  bVar3 = param_2 != 0;
  (&DAT_02201c6b)[param_1] = 0;
  if (bVar3) {
    cVar2 = (&DAT_02201d3d)[param_1];
  }
  bVar4 = cVar2 != 0x02;
  if (bVar3 && bVar4) {
    cVar2 = (&DAT_02201c6a)[param_1];
  }
  if ((bVar3 && bVar4) && cVar2 != 0x00) {
    if (0x10 < (byte)(&DAT_02201bec)[param_1]) {
      (&DAT_02201c6b)[param_1] = (char)param_2;
    }
    return uVar1;
  }
  return uVar1;
}
