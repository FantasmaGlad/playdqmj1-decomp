#pragma pseudocode raw

void FUN_021d2654(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  
  uVar5 = (uint)DAT_02099f30;
  FUN_020528d4(0x19,1,param_3,param_4,param_4);
  iVar4 = 0;
  if (uVar5 != 0) {
    cVar6 = 0x0c;
    cVar7 = 0x0d;
    do {
      iVar2 = FUN_0203b95c(iVar4);
      uVar3 = FUN_02053fb8(0x19,0,cVar6);
      FUN_021d64b4(0x19,iVar4,uVar3,1);
      if (*(short *)(iVar2 + 0x80) == 0) {
        uVar1 = FUN_02053fb8(0x19,0,cVar7);
        FUN_02052b24(0x19,0x91,0x12,uVar1);
      }
      else {
        uVar3 = FUN_02053fb8(0x19,0,cVar7);
        FUN_021d6564(0x19,iVar2,uVar3);
      }
      cVar6 = cVar6 + 0x02;
      cVar7 = cVar7 + 0x02;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar5);
  }
  FUN_020528d4(0x19,2);
  return;
}
