#pragma pseudocode raw

void FUN_02062cdc(int param_1)

{
  undefined1 *puVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte bVar8;
  
  DAT_02180dfa = -1;
  if (param_1 == 1) {
    uVar5 = 0;
    uVar7 = (uint)DAT_02099f30;
    if (uVar7 != 0) {
      puVar6 = (undefined1 *)0x2180f07;
      do {
        puVar1 = &DAT_02099f32 + uVar5;
        DAT_02180dfa = DAT_02180dfa + 0x01;
        uVar5 = uVar5 + 1 & 0xff;
        puVar6 = puVar6 + 1;
        *puVar6 = *puVar1;
      } while (uVar5 < uVar7);
    }
  }
  bVar8 = 0;
  if (DAT_02099f31 != 0) {
    do {
      bVar3 = true;
      uVar5 = 0;
      if (DAT_02099f30 != 0) {
        do {
          pbVar2 = &DAT_02099f32 + uVar5;
          uVar5 = uVar5 + 1 & 0xff;
          if (bVar8 == *pbVar2) {
            bVar3 = false;
          }
        } while (uVar5 < DAT_02099f30);
      }
      if ((DAT_0208d4f8 == 1) && (iVar4 = FUN_02063fb8(bVar8), iVar4 == 0)) {
        bVar3 = false;
      }
      if (bVar3) {
        DAT_02180dfa = DAT_02180dfa + 0x01;
        (&DAT_02180f08)[DAT_02180dfa] = bVar8;
      }
      bVar8 = bVar8 + 1;
    } while (bVar8 < DAT_02099f31);
  }
  FUN_0204b824(&DAT_02180f08);
  if (DAT_02180dfa == -1) {
    return;
  }
  FUN_02051814((int)DAT_02180dfa,0);
  return;
}
