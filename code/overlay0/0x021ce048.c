#pragma pseudocode raw

void FUN_021ce048(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  
  FUN_020528d4(0x19,1,param_3,param_4,param_4);
  uVar1 = FUN_02053fb8(0x19,1,8);
  FUN_02052e50(0x19,8,0,0,9);
  FUN_02052b24(0x19,0x82,0,uVar1);
  sVar2 = FUN_02053fb8(0x19,2,9);
  FUN_02052b24(0x19,0x81,0x38,sVar2);
  uVar3 = FUN_0203952c(param_1);
  FUN_02053114(0x19,uVar3,sVar2 + 7,1);
  sVar2 = FUN_02053fb8(0x19,2,10);
  FUN_02052b24(0x19,0x81,0x1b,sVar2);
  FUN_02053114(0x19,(&DAT_02099e28)[param_1],sVar2 + 7,1);
  uVar7 = (uint)DAT_02099f30;
  pcVar4 = (code *)FUN_021cdf50(param_1);
  if (pcVar4 == (code *)0x0) {
    FUN_02050f84(8);
  }
  else {
    FUN_02050f84((int)((uVar7 + 8) * 0x1000000) >> 0x18);
    iVar6 = 0;
    if (uVar7 != 0) {
      cVar8 = 0x0c;
      cVar9 = 0x0d;
      do {
        uVar3 = FUN_02053fb8(0x19,1,cVar8);
        FUN_021d64b4(0x19,iVar6,uVar3,1);
        uVar3 = FUN_0203b95c(iVar6);
        uVar5 = FUN_02053fb8(0x19,1,cVar9);
        (*pcVar4)(0x19,uVar3,param_1 & 0xff,uVar5);
        iVar6 = iVar6 + 1;
        cVar8 = cVar8 + 0x02;
        cVar9 = cVar9 + 0x02;
      } while (iVar6 < (int)uVar7);
    }
  }
  FUN_020528d4(0x19,2);
  return;
}
