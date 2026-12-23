#pragma pseudocode raw

bool FUN_02051c50(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  iVar3 = FUN_0204b800();
  if (iVar3 != 1) {
    return false;
  }
  iVar3 = FUN_0204b814(1);
  if (*(ushort *)(iVar3 + 2) < 0x18) {
    return false;
  }
  if (DAT_0216e3d8 == 0x01) {
    cVar2 = 0x01 - DAT_0216e501;
  }
  else {
    cVar2 = DAT_0216e501;
  }
  puVar4 = (undefined4 *)FUN_0204e780(cVar2);
  if ((*(byte *)*puVar4 & 0x20) == 0) {
    iVar3 = FUN_0204b814();
    iVar3 = (int)(*(ushort *)(iVar3 + 2) - 0x24) / 0x18;
  }
  else {
    iVar3 = FUN_0204b814();
    iVar3 = *(ushort *)(iVar3 + 2) - 0x24;
    iVar3 = (int)(iVar3 + ((uint)(iVar3 >> 4) >> 0x1b)) >> 5;
  }
  if ((iVar3 < 0) || (5 < iVar3)) {
    return false;
  }
  puVar5 = (ushort *)FUN_0204b814();
  uVar7 = (uint)*puVar5;
  iVar6 = *(char *)((int)puVar4 + 9) * -8 + 0x90;
  bVar8 = SBORROW4(uVar7,iVar6);
  iVar1 = uVar7 - iVar6;
  if ((int)uVar7 < iVar6) {
    bVar8 = SBORROW4(iVar3,(uint)*(byte *)((int)puVar4 + 5));
    iVar1 = iVar3 - (uint)*(byte *)((int)puVar4 + 5);
  }
  return iVar1 < 0 != bVar8;
}
