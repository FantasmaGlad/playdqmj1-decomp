#pragma pseudocode raw

uint FUN_021b0e98(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char local_3c;
  char local_3b;
  char local_3a [22];
  
  local_3a[0] = DAT_021db268;
  local_3a[1] = DAT_021db269;
  local_3a[2] = DAT_021db26a;
  uVar4 = 0;
  if (DAT_021fffbc != 0) {
    if (param_1 == -1) {
      param_1 = (int)DAT_02201754;
    }
    FUN_021ac73c(param_1,&local_3b,&local_3c);
    uVar3 = 0;
    pcVar5 = local_3a;
    do {
      iVar1 = FUN_021b0e34(uVar3);
      if (iVar1 == 0) {
        (&DAT_0220173c)[uVar3] = 0;
      }
      else {
        FUN_0201d200(local_3a + 3,&s_021e0ca4,(int)local_3b,(int)local_3c,
                     (int)*pcVar5);
        piVar2 = (int *)FUN_02038994(DAT_021fffbc,local_3a + 3);
        if ((piVar2 != (int *)0x0) && (*piVar2 == 0x4e4353)) {
          (&DAT_0220173c)[uVar3] = piVar2;
          uVar4 = uVar4 | 1 << (uVar3 & 0xff);
        }
      }
      uVar3 = uVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while ((int)uVar3 < 3);
  }
  return uVar4;
}
