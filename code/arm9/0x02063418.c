#pragma pseudocode raw

void FUN_02063418(int param_1)

{
  undefined1 *puVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  DAT_02180ddc = -1;
  if ((param_1 == 0) && (uVar6 = 0, DAT_02099f30 != 0)) {
    do {
      DAT_02180ddc = DAT_02180ddc + 0x01;
      puVar1 = &DAT_02099f32 + uVar6;
      uVar6 = uVar6 + 1 & 0xff;
      *(undefined1 *)(DAT_02180de0 + DAT_02180ddc) = *puVar1;
    } while (uVar6 < DAT_02099f30);
  }
  bVar5 = 0;
  if (DAT_02099f31 != 0) {
    do {
      bVar3 = true;
      uVar6 = 0;
      if (DAT_02099f30 != 0) {
        do {
          pbVar2 = &DAT_02099f32 + uVar6;
          uVar6 = uVar6 + 1 & 0xff;
          if (bVar5 == *pbVar2) {
            bVar3 = false;
          }
        } while (uVar6 < DAT_02099f30);
      }
      if (bVar3) {
        DAT_02180ddc = DAT_02180ddc + 0x01;
        *(byte *)(DAT_02180de0 + DAT_02180ddc) = bVar5;
      }
      bVar5 = bVar5 + 1;
    } while (bVar5 < DAT_02099f31);
  }
  FUN_0204b824(DAT_02180de0);
  iVar4 = (int)DAT_02180ddc;
  if (iVar4 == -1) {
    return;
  }
  if (param_1 == 1) {
    FUN_02051814(iVar4,0);
    return;
  }
  FUN_02051814(iVar4,DAT_02099f30);
  return;
}
