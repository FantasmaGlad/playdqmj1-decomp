#pragma pseudocode raw

void FUN_021d429c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_r3;
  int iVar5;
  char *pcVar6;
  
  iVar3 = DAT_022106b8;
  iVar2 = DAT_02210648;
  if (DAT_0221039d == 0x00) {
    DAT_02210728 = 2;
    DAT_02210729 = 4;
    iVar5 = 2;
  }
  else if (DAT_022106b8 == 0) {
    DAT_02210728 = 1;
    DAT_02210729 = 2;
    DAT_0221072a = 3;
    DAT_0221072b = 4;
    iVar5 = 4;
  }
  else {
    iVar5 = 1;
    DAT_02210728 = 0;
  }
  uVar4 = 0;
  if (iVar5 != 0) {
    pcVar6 = &DAT_02210728;
    do {
      iVar1 = (int)uVar4 >> 5;
      if (*pcVar6 == 0x01) {
        if (iVar2 == 0) {
          (&DAT_02210608)[iVar1] = (&DAT_02210608)[iVar1] | 1 << (uVar4 & 0x1f);
        }
      }
      else if (*pcVar6 == 0x00 && iVar3 == 0) {
        (&DAT_02210608)[iVar1] = (&DAT_02210608)[iVar1] | 1 << (uVar4 & 0x1f);
      }
      uVar4 = uVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while ((int)uVar4 < iVar5);
  }
  FUN_021d61a4(&DAT_022105f4,5,iVar5,0,FUN_021d41fc,FUN_021d4264,0xffffffff,
               in_r3);
  FUN_02052b94(0x12,0x9b,0);
  FUN_0200e930(1);
  FUN_0200e774(0xffffffff);
  FUN_020643dc(0);
  DAT_0221039c = 1;
  return;
}
