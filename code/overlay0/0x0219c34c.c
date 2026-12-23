#pragma pseudocode raw

int FUN_0219c34c(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  uVar2 = 0;
  DAT_021ef326 = 0;
  DAT_021ef328 = 0;
  DAT_021ef32a = 0;
  DAT_021ef324 = *(byte *)(DAT_021ef2fc + param_1 * 0x24);
  uVar5 = (uint)DAT_021ef324;
  iVar6 = DAT_021ef2fc + param_1 * 0x24;
  bVar4 = *(byte *)(iVar6 + 1);
  bVar1 = *(byte *)(iVar6 + 2);
  if (uVar5 == 0) {
    bVar4 = 0;
    do {
      iVar7 = iVar6 + uVar2 * 2;
      (&DAT_021ef326)[uVar2] = *(undefined2 *)(iVar7 + 4);
      bVar8 = *(short *)(iVar7 + 4) != 0;
      if (bVar8) {
        bVar4 = bVar4 + 1;
      }
      uVar2 = uVar2 + 1 & 0xff;
      if (bVar8) {
        DAT_021ef324 = bVar4;
      }
    } while (uVar2 < 3);
    return 1;
  }
  if (bVar4 != 0) {
    if (uVar5 != 0) {
      do {
        uVar3 = uVar2 + 1 & 0xff;
        (&DAT_021ef326)[uVar2] = (ushort)bVar4;
        uVar2 = uVar3;
      } while (uVar3 < uVar5);
    }
    return 0;
  }
  if (bVar1 == 0) {
    return param_1;
  }
  if (uVar5 != 0) {
    do {
      uVar3 = uVar2 + 1 & 0xff;
      (&DAT_021ef326)[uVar2] = (ushort)bVar1;
      uVar2 = uVar3;
    } while (uVar3 < uVar5);
  }
  return 2;
}
