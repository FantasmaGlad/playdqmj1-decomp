#pragma pseudocode raw

void FUN_020361e4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4
                 )

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  short asStack_20 [4];
  undefined4 uStack_18;
  
  iVar8 = param_2 * 0x1f8;
  bVar10 = (param_2 & 4) != (uint)DAT_0221e402;
  bVar2 = DAT_0221e404;
  if (bVar10) {
    bVar2 = DAT_0221e405;
  }
  uVar7 = (uint)*(ushort *)(iVar8 + 0x221d458);
  uStack_18 = param_4;
  FUN_0206774c(param_1,bVar10,iVar8 + 0x221d438);
  if (param_1 != 1) {
    return;
  }
  puVar3 = (undefined1 *)0x221d4ba;
  bVar10 = !bVar10;
  cVar1 = *(char *)(iVar8 + 0x221d4ba);
  if (bVar10) {
    puVar3 = &DAT_0221e400;
  }
  iVar8 = 0;
  if (bVar10) {
    uVar7 = (uint)(byte)puVar3[2];
  }
  else {
    puVar3 = &DAT_0221e400;
  }
  iVar5 = 0;
  if (!bVar10) {
    uVar7 = (uint)(byte)puVar3[3];
  }
  if (bVar2 != 0) {
    iVar9 = uVar7 * 0x1f8 + 0x221d438;
    iVar6 = iVar5;
    do {
      iVar5 = iVar6;
      if (cVar1 == *(char *)(iVar9 + 0x82)) {
        iVar5 = iVar6 + 1;
        asStack_20[iVar6] = *(short *)(iVar9 + 0x20);
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 0x1f8;
      iVar6 = iVar5;
    } while (iVar8 < (int)(uint)bVar2);
  }
  uVar4 = 0;
  iVar8 = 0;
  if (0 < iVar5) {
    do {
      if (asStack_20[0] != asStack_20[iVar8]) {
        uVar4 = 1;
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  FUN_02067600(uVar4);
  return;
}
