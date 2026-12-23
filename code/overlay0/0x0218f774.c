#pragma pseudocode raw

void FUN_0218f774(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  
  iVar5 = 0;
  iVar6 = 0;
  cVar7 = 0x04;
  do {
    iVar4 = FUN_020492f8(*(undefined1 *)(param_1 + DAT_021e3104 + 0xa0));
    sVar2 = *(short *)(iVar4 + iVar6 + 0x2c);
    iVar4 = FUN_020492f8(*(undefined1 *)(param_1 + DAT_021e3104 + 0xa0));
    cVar1 = *(char *)(iVar4 + iVar5 * 4 + 0xa4);
    FUN_02052e50(0x19,8,0,0,cVar7);
    if (sVar2 == 0) {
      if (cVar1 != 0x00) {
        FUN_02052e50(0x19,10,cVar1,2,cVar7);
      }
    }
    else {
      sVar3 = FUN_020486d4(sVar2);
      FUN_02052e50(0x19,0x89,sVar3 + 0x3b,1,cVar7);
      FUN_02052e50(0x19,4,sVar2,2,cVar7);
    }
    iVar6 = iVar6 + 0xc;
    cVar7 = cVar7 + 0x02;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  return;
}
