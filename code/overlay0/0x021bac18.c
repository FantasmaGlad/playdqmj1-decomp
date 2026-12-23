#pragma pseudocode raw

int FUN_021bac18(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  bool bVar5;
  undefined8 uVar6;
  
  iVar3 = 0;
  psVar4 = &DAT_022069e8;
  iVar2 = 0;
  do {
    if (0 < *psVar4) {
      bVar5 = (char)psVar4[5] != 0x00;
      cVar1 = 0x00;
      if (bVar5) {
        cVar1 = *(char *)((int)psVar4 + 9);
      }
      if ((bVar5 && cVar1 != 0x00) &&
         (uVar6 = FUN_021abcec(psVar4 + 0x40),
         (int)((ulonglong)uVar6 >> 0x20) < (int)(uint)((uint)uVar6 < 0x57e4000))
         ) {
        FUN_0203fec0(0,psVar4 + 8,0);
        iVar3 = iVar3 + 1;
      }
    }
    iVar2 = iVar2 + 1;
    psVar4 = psVar4 + 0x94;
  } while (iVar2 < 0x18);
  return iVar3;
}
