#pragma pseudocode raw

bool FUN_02067e40(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  uVar3 = *(undefined2 *)(param_1 + 0xc);
  uVar7 = 0;
  iVar8 = 0;
  do {
    iVar4 = FUN_02047dd8(uVar3);
    cVar1 = *(char *)(iVar4 + iVar8 + 0xd);
    iVar8 = iVar8 + 1;
    if (cVar1 != 0x00) {
      uVar7 = uVar7 | 1 << (uint)(byte)(cVar1 - 1);
    }
  } while (iVar8 < 2);
  uVar6 = (uint)*(byte *)(param_1 + 0x9c);
  uVar5 = (uint)*(byte *)(param_1 + 0x9d);
  uVar5 = *(byte *)(param_1 + 0x9b) & 0x7f9fdf | (uVar6 & 1) << 8 |
          ((uVar6 & 3) >> 1) << 9 | ((uVar6 & 7) >> 2) << 10 |
          ((uVar6 & 0xf) >> 3) << 0xb | ((uVar6 & 0x1f) >> 4) << 0xc |
          (uint)(*(byte *)(param_1 + 0x9c) >> 7) << 0xf | (uVar5 & 1) << 0x10 |
          ((uVar5 & 3) >> 1) << 0x11 | ((uVar5 & 7) >> 2) << 0x12 |
          ((uVar5 & 0xf) >> 3) << 0x13 | ((uVar5 & 0x1f) >> 4) << 0x14 |
          ((uVar5 & 0x3f) >> 5) << 0x15 | ((uVar5 & 0x7f) >> 6) << 0x16;
  bVar9 = (uVar7 & 0x7f9fdf) != uVar5;
  if (!bVar9) {
    iVar8 = 0;
    do {
      bVar2 = *(byte *)(param_1 + iVar8 + 0xca);
      if ((((bVar2 != 0) && (bVar2 < 0x1d)) &&
          ((1 << (uint)(byte)(bVar2 - 1) & 0xff806020U) == 0)) &&
         ((uVar5 & 1 << (uint)(byte)(bVar2 - 1)) == 0)) {
        bVar9 = true;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x28);
    uVar7 = 1;
    do {
      if ((uVar5 & 1 << (uVar7 - 1 & 0xff)) != 0) {
        iVar8 = 0;
        do {
          if (uVar7 == *(byte *)(param_1 + iVar8 + 0xca)) break;
          iVar8 = iVar8 + 1;
        } while (iVar8 < 0x28);
        if (iVar8 == 0x28) {
          bVar9 = true;
        }
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < 0x1d);
  }
  return bVar9;
}
