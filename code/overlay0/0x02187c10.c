#pragma pseudocode raw

void FUN_02187c10(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  
  sVar8 = DAT_0216b7be;
  sVar7 = DAT_0216b7bc;
  uVar11 = 0;
  DAT_021e136e = -1;
  DAT_021e136c = 0;
  if (DAT_02099f30 != 0) {
    uVar3 = (&DAT_0216b7bc)[1 - param_1];
    iVar5 = (int)DAT_0216b7be;
    iVar6 = (int)DAT_0216b7bc;
    do {
      bVar2 = (&DAT_02099f32)[uVar11];
      if (bVar2 != uVar3) {
        if (param_1 == 0) {
          if (((&DAT_0208f860)[(short)(ushort)bVar2 * 0x65] != 1) &&
             ((sVar8 == -1 ||
              ((&DAT_0208f860)[iVar5 * 0x65] != 2 ||
               (&DAT_0208f860)[(short)(ushort)bVar2 * 0x65] != 2)))) {
LAB_02187ce0:
            DAT_021e136c = DAT_021e136c + 1;
            DAT_021e136e = DAT_021e136e + 1;
            *(byte *)(DAT_021e1370 + DAT_021e136e) = bVar2;
          }
        }
        else if (((&DAT_0208f860)[(short)(ushort)bVar2 * 0x65] != 0) &&
                ((sVar7 == -1 ||
                 ((&DAT_0208f860)[iVar6 * 0x65] != 2 ||
                  (&DAT_0208f860)[(short)(ushort)bVar2 * 0x65] != 2))))
        goto LAB_02187ce0;
      }
      uVar11 = uVar11 + 1 & 0xff;
    } while (uVar11 < DAT_02099f30);
  }
  sVar8 = DAT_0216b7be;
  sVar7 = DAT_0216b7bc;
  uVar11 = 0;
  if (DAT_02099f31 != 0) {
    sVar4 = (&DAT_0216b7bc)[1 - param_1];
    iVar5 = (int)DAT_0216b7be;
    iVar6 = (int)DAT_0216b7bc;
    do {
      bVar10 = true;
      uVar9 = 0;
      if (DAT_02099f30 != 0) {
        do {
          pbVar1 = &DAT_02099f32 + uVar9;
          uVar9 = uVar9 + 1 & 0xff;
          if (uVar11 == *pbVar1) {
            bVar10 = false;
          }
        } while (uVar9 < DAT_02099f30);
      }
      if (uVar11 == (int)sVar4) {
        bVar10 = false;
      }
      if (bVar10) {
        if (param_1 == 0) {
          if ((&DAT_0208f860)[uVar11 * 0x65] == 1) {
            bVar10 = false;
          }
          if ((sVar8 != -1) &&
             ((&DAT_0208f860)[iVar5 * 0x65] == 2 &&
              (&DAT_0208f860)[uVar11 * 0x65] == 2)) {
            bVar10 = false;
          }
        }
        else {
          if ((&DAT_0208f860)[uVar11 * 0x65] == 0) {
            bVar10 = false;
          }
          if ((sVar7 != -1) &&
             ((&DAT_0208f860)[iVar6 * 0x65] == 2 &&
              (&DAT_0208f860)[uVar11 * 0x65] == 2)) {
            bVar10 = false;
          }
        }
      }
      if (bVar10) {
        DAT_021e136e = DAT_021e136e + 1;
        *(char *)(DAT_021e1370 + DAT_021e136e) = (char)uVar11;
      }
      uVar11 = uVar11 + 1 & 0xff;
    } while (uVar11 < DAT_02099f31);
  }
  FUN_0204b824(DAT_021e1370);
  if (DAT_021e136e == -1) {
    return;
  }
  FUN_02051814((int)DAT_021e136e,(int)DAT_021e136c);
  return;
}
