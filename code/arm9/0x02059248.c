#pragma pseudocode raw

void FUN_02059248(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  
  uVar4 = FUN_02056354(0x16);
  FUN_02009550(uVar4,&DAT_0216f850,0x600);
  FUN_02052e94(1,0xb1,9,0,0);
  iVar6 = 0;
  iVar7 = 0;
  cVar8 = 0x03;
  cVar9 = 0x02;
  do {
    iVar5 = FUN_020492f8((int)DAT_02171058);
    sVar2 = *(short *)(iVar5 + iVar7 + 0x2c);
    iVar5 = FUN_020492f8((int)DAT_02171058);
    cVar1 = *(char *)(iVar5 + iVar6 * 4 + 0xa4);
    if (sVar2 != 0 || cVar1 != 0x00) {
      iVar5 = FUN_0203b134(DAT_02171058);
      if (iVar6 < iVar5) {
        if (sVar2 == 0) {
          if (cVar1 != 0x00) {
            FUN_02052e94(cVar9,10,cVar1,1,0);
          }
        }
        else {
          sVar3 = FUN_020486d4(sVar2);
          FUN_02052e94(cVar9,0x89,sVar3 + 0x3b,0,0);
          FUN_02052e94(cVar9,4,sVar2,1,0);
        }
        iVar5 = FUN_020492f8((int)DAT_02171058);
        FUN_02053498(cVar8,(int)*(short *)(iVar5 + iVar6 * 4 + 6),1,0,0);
      }
      else {
        FUN_02052824(cVar9,&DAT_02170050,2,cVar8,0x89,0xa8,0x13,1,1);
      }
    }
    iVar7 = iVar7 + 0xc;
    cVar8 = cVar8 + 0x02;
    cVar9 = cVar9 + 0x02;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 10);
  return;
}
