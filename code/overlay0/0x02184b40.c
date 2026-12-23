#pragma pseudocode raw

void FUN_02184b40(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined2 *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  
  FUN_02052e50(0x19,8,0,0,0);
  FUN_020528d4(0x19,1);
  puVar4 = (undefined2 *)FUN_0218d1d8(param_1);
  FUN_02052e50(0x19,7,*puVar4,0,0);
  FUN_020528d4(0x19,2);
  iVar7 = 0;
  iVar8 = 0;
  cVar9 = 0x04;
  do {
    psVar5 = (short *)FUN_0218d1d8(param_1);
    iVar6 = FUN_020492f8((int)*psVar5);
    sVar2 = *(short *)(iVar6 + iVar8 + 0x2c);
    psVar5 = (short *)FUN_0218d1d8(param_1);
    iVar6 = FUN_020492f8((int)*psVar5);
    cVar1 = *(char *)(iVar6 + iVar7 * 4 + 0xa4);
    if (sVar2 == 0) {
      if (cVar1 != 0x00) {
        FUN_02052e50(0x19,8,0,1,cVar9);
        FUN_02052e50(0x19,10,cVar1,1,cVar9);
      }
    }
    else {
      FUN_02052e50(0x19,8,0,0,cVar9);
      sVar3 = FUN_020486d4(sVar2);
      FUN_02052e50(0x19,0x89,sVar3 + 0x3b,0,cVar9);
      FUN_02052e50(0x19,4,sVar2,1,cVar9);
    }
    iVar8 = iVar8 + 0xc;
    cVar9 = cVar9 + 0x02;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  FUN_02052e50(0x19,0x89,0xb4,0,0xc);
  FUN_02052e50(0x19,0x88,0x29,0,0xe);
  FUN_02052e50(0x19,0x88,0x1e,3,0x10);
  iVar7 = FUN_0218d1d8(param_1);
  FUN_02053458(0x19,*(undefined1 *)(iVar7 + 2),0,9,0x10);
  return;
}
