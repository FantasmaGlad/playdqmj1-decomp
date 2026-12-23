#pragma pseudocode raw

void FUN_02035b68(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  undefined1 local_28 [12];
  undefined4 uStack_1c;
  
  iVar4 = 0;
  iVar6 = 0;
  uStack_1c = param_4;
  do {
    iVar3 = iVar6;
    uVar8 = param_1 % 10;
    param_1 = param_1 / 10;
    local_28[iVar3] = (char)uVar8;
    iVar6 = iVar3 + 1;
    if (param_1 == 0) break;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  bVar9 = param_3 == iVar6;
  if (iVar6 < param_3) {
    uVar8 = param_3 - iVar6;
  }
  iVar4 = 0;
  uVar1 = param_3 - iVar6;
  if (param_3 > iVar6) {
    bVar9 = uVar8 == 0;
    uVar1 = uVar8;
  }
  if (!bVar9 && (int)uVar1 < 0 == (param_3 <= iVar6 && SBORROW4(param_3,iVar6)))
  {
    do {
      iVar2 = FUN_02046fb8();
      iVar5 = param_2 + iVar4;
      iVar4 = iVar4 + 1;
      *(undefined1 *)(iVar2 + iVar5 + 0x6a) = 0xbf;
    } while (iVar4 < (int)uVar8);
  }
  if (iVar6 != 0) {
    puVar7 = local_28 + iVar3 + 1;
    do {
      iVar6 = iVar6 + -1;
      iVar3 = FUN_02046fb8();
      puVar7 = puVar7 + -1;
      *(undefined1 *)(iVar3 + param_2 + iVar4 + 0x6a) = *puVar7;
      iVar4 = iVar4 + 1;
    } while (iVar6 != 0);
  }
  iVar6 = FUN_02046fb8();
  *(undefined1 *)(iVar4 + iVar6 + param_2 + 0x6a) = 0xff;
  return;
}
