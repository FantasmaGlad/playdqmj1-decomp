#pragma pseudocode raw

undefined4
FUN_0219c12c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = -1;
  uVar3 = 0;
  uVar5 = param_4;
  if (DAT_02099f30 != 0) {
    do {
      iVar2 = FUN_0219c09c((&DAT_02099f32)[uVar3],param_1,param_3,param_4,uVar5)
      ;
      param_4 = (uint)DAT_021ef2e7;
      param_3 = 0;
      do {
        if ((param_3 != param_4) &&
           ((ushort)(byte)(&DAT_02099f32)[uVar3] == (&DAT_021ef312)[param_3])) {
          iVar2 = 0;
        }
        param_3 = param_3 + 1 & 0xff;
      } while (param_3 < 3);
      if (iVar2 == 1) {
        param_3 = (uint)(byte)(&DAT_02099f32)[uVar3];
        iVar4 = (iVar4 + 1) * 0x1000000 >> 0x18;
        DAT_021ef330[iVar4] = (&DAT_02099f32)[uVar3];
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_02099f30);
  }
  DAT_021ef32d = (char)iVar4 + 0x01;
  uVar5 = 0;
  if (DAT_02099f31 != 0) {
    do {
      iVar2 = FUN_0219c09c(uVar5,param_1);
      uVar3 = 0;
      if (DAT_02099f30 != 0) {
        do {
          pbVar1 = &DAT_02099f32 + uVar3;
          uVar3 = uVar3 + 1 & 0xff;
          if (uVar5 == *pbVar1) {
            iVar2 = 0;
          }
        } while (uVar3 < DAT_02099f30);
      }
      if (iVar2 != 0) {
        uVar3 = 0;
        do {
          if ((uVar3 != (int)DAT_021ef2e7) &&
             (uVar5 == (int)(short)(&DAT_021ef312)[uVar3])) {
            iVar2 = 0;
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 3);
      }
      if (iVar2 != 0) {
        iVar4 = (iVar4 + 1) * 0x1000000 >> 0x18;
        DAT_021ef330[iVar4] = (char)uVar5;
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < DAT_02099f31);
  }
  if ((iVar4 == -1) && ((&DAT_021ef312)[DAT_021ef2e7] != -1)) {
    iVar4 = 0;
    *DAT_021ef330 = (char)(&DAT_021ef312)[DAT_021ef2e7];
  }
  if (iVar4 < 0) {
    return 0;
  }
  DAT_021ef32c = (char)iVar4;
  FUN_0204b824(DAT_021ef330);
  FUN_02051814((int)DAT_021ef32c,(int)DAT_021ef32d);
  return 1;
}
