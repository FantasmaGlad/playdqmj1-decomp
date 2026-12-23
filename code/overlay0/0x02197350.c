#pragma pseudocode raw

void FUN_02197350(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte *pbVar1;
  char *pcVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_021e3310 != 0) {
    FUN_0203ace8(DAT_021e3310,3,param_3,param_4,param_4);
  }
  DAT_021e3310 = FUN_020416bc(3,100,4);
  DAT_021e330c = -1;
  uVar4 = 0;
  if (DAT_02099f31 != 0) {
    do {
      bVar3 = true;
      uVar5 = 0;
      if (DAT_02099f30 != 0) {
        do {
          pbVar1 = &DAT_02099f32 + uVar5;
          uVar5 = uVar5 + 1 & 0xff;
          if (uVar4 == *pbVar1) {
            bVar3 = false;
          }
        } while (uVar5 < DAT_02099f30);
      }
      uVar5 = 0;
      if (0 < DAT_021e37d0) {
        do {
          pcVar2 = &DAT_021e396c + uVar5;
          uVar5 = uVar5 + 1 & 0xff;
          if ((int)*pcVar2 == uVar4) {
            bVar3 = false;
          }
        } while ((int)uVar5 < (int)DAT_021e37d0);
      }
      if (bVar3) {
        DAT_021e330c = DAT_021e330c + 0x01;
        *(char *)(DAT_021e3310 + DAT_021e330c) = (char)uVar4;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < DAT_02099f31);
  }
  FUN_0204b824(DAT_021e3310);
  if (DAT_021e330c == -1) {
    return;
  }
  FUN_02051814((int)DAT_021e330c,0);
  return;
}
