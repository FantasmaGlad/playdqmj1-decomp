#pragma pseudocode raw

void FUN_0219fc04(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  do {
    uVar5 = uVar6 + 1 & 0xff;
    (&DAT_021efd00)[uVar6] = 0;
    (&DAT_021efcfa)[uVar6] = 0;
    uVar6 = uVar5;
  } while (uVar5 < 3);
  param_1 = param_1 * 0xe;
  DAT_021efcf8 = (&DAT_021de172)[param_1];
  uVar6 = (uint)DAT_021efcf8;
  bVar4 = (&DAT_021de173)[param_1];
  bVar1 = (&DAT_021de174)[param_1];
  if (uVar6 == 0) {
    bVar4 = 0;
    do {
      sVar2 = *(short *)(&DAT_021de176 + param_1 + uVar3 * 2);
      (&DAT_021efd00)[uVar3] = sVar2;
      if (sVar2 != 0) {
        bVar4 = bVar4 + 1;
      }
      uVar3 = uVar3 + 1 & 0xff;
      if (sVar2 != 0) {
        DAT_021efcf8 = bVar4;
      }
    } while (uVar3 < 3);
    return;
  }
  if ((bVar4 != 0) && (uVar6 != 0)) {
    do {
      uVar5 = uVar3 + 1 & 0xff;
      (&DAT_021efd00)[uVar3] = (ushort)bVar4;
      uVar3 = uVar5;
    } while (uVar5 < uVar6);
  }
  if (bVar1 == 0) {
    return;
  }
  uVar3 = 0;
  if (uVar6 == 0) {
    return;
  }
  do {
    uVar5 = uVar3 + 1 & 0xff;
    (&DAT_021efcfa)[uVar3] = (ushort)bVar1;
    uVar3 = uVar5;
  } while (uVar5 < uVar6);
  return;
}
