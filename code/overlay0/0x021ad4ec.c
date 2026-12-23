#pragma pseudocode raw

int FUN_021ad4ec(undefined4 param_1,undefined2 *param_2,short *param_3,
                short *param_4,undefined1 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  
  iVar8 = 1;
  if ((DAT_021fd06c != 0) && (iVar1 = FUN_021ad3cc(), iVar1 != 0)) {
    *param_5 = *(undefined1 *)(iVar1 + 2);
    uVar2 = FUN_0203e650();
    if (uVar2 % 100 < (uint)*(byte *)(iVar1 + 4)) {
      iVar3 = FUN_021ad42c(iVar1 + 4,0);
      iVar4 = FUN_021ad42c(iVar1 + 4,1);
      iVar5 = FUN_021ad42c(iVar1 + 4,2);
    }
    else if (uVar2 % 100 <
             (uint)*(byte *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 8)) {
      iVar3 = FUN_021ad42c(iVar1 + 8,0);
      iVar4 = FUN_021ad42c(iVar1 + 8,1);
      iVar5 = FUN_021ad42c(iVar1 + 8,2);
    }
    else {
      iVar3 = -1;
      iVar4 = FUN_021ad438(iVar1 + 0xc,1);
      iVar5 = FUN_021ad438(iVar1 + 0xc,2);
    }
    if (iVar3 < 0) {
      uVar6 = *param_2;
    }
    else {
      uVar6 = *(undefined2 *)(iVar1 + iVar3 * 2 + 0x14);
    }
    *param_2 = uVar6;
    if (iVar4 < 0) {
      sVar7 = 0;
    }
    else {
      sVar7 = *(short *)(iVar1 + iVar4 * 2 + 0x14);
    }
    *param_3 = sVar7;
    if (iVar5 < 0) {
      sVar7 = 0;
    }
    else {
      sVar7 = *(short *)(iVar1 + iVar5 * 2 + 0x14);
    }
    *param_4 = sVar7;
    if ((*param_3 == 0) && (*param_4 != 0)) {
      *param_3 = *param_4;
      *param_4 = 0;
    }
    if (*param_3 != 0) {
      iVar8 = 2;
    }
    if (*param_4 != 0) {
      iVar8 = iVar8 + 1;
    }
  }
  return iVar8;
}
