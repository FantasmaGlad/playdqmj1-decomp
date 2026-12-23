#pragma pseudocode raw

int FUN_021d7ae4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = FUN_0203dce0();
  iVar6 = 0;
  iVar8 = 0;
  iVar7 = iVar6;
  if (0 < param_1) {
    do {
      while (iVar6 = iVar6 + 1, iVar6 < param_1) {
        uVar2 = FUN_021d6174(iVar7);
        uVar3 = FUN_021d6174(iVar6);
        iVar4 = FUN_02047dd8(uVar2);
        iVar5 = FUN_02047dd8(uVar3);
        if ((*(ushort *)(iVar5 + iVar1 * 8 + 0x66) & 0xff) <
            (*(ushort *)(iVar4 + iVar1 * 8 + 0x66) & 0xff)) {
          FUN_021d6184(iVar7,uVar3);
          FUN_021d6184(iVar6,uVar2);
          iVar8 = iVar8 + 1;
        }
      }
      iVar6 = iVar7 + 1;
      iVar7 = iVar6;
    } while (iVar6 < param_1);
  }
  return iVar8;
}
