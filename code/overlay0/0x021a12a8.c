#pragma pseudocode raw

char FUN_021a12a8(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  
  cVar4 = 0x00;
  DAT_021f264f = 0x00;
  FUN_021a117c();
  uVar3 = 0;
  if (DAT_02099f30 != 0) {
    do {
      iVar2 = FUN_021a11dc((&DAT_02099f32)[uVar3],param_1);
      if ((iVar2 == 1) && (cVar4 = cVar4 + 0x01, param_2 != 0)) {
        *(undefined1 *)(DAT_021f2650 + DAT_021f264f) = (&DAT_02099f32)[uVar3];
        DAT_021f264f = DAT_021f264f + 0x01;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_02099f30);
  }
  bVar5 = 0;
  DAT_021f264e = DAT_021f264f;
  if (DAT_02099f31 != 0) {
    do {
      iVar2 = FUN_021a11dc(bVar5,param_1);
      uVar3 = 0;
      if (DAT_02099f30 != 0) {
        do {
          pbVar1 = &DAT_02099f32 + uVar3;
          uVar3 = uVar3 + 1 & 0xff;
          if (bVar5 == *pbVar1) {
            iVar2 = 0;
          }
        } while (uVar3 < DAT_02099f30);
      }
      if ((iVar2 == 1) && (cVar4 = cVar4 + 0x01, param_2 != 0)) {
        *(byte *)(DAT_021f2650 + DAT_021f264f) = bVar5;
        DAT_021f264f = DAT_021f264f + 0x01;
      }
      bVar5 = bVar5 + 1;
    } while (bVar5 < DAT_02099f31);
  }
  FUN_0204b824(DAT_021f2650);
  FUN_02051814(DAT_021f264f + -1,(int)DAT_021f264e);
  return cVar4;
}
