#pragma pseudocode raw

bool FUN_020680c4(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  
  iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  bVar8 = *(ushort *)(iVar1 + 0x1c) <= *(ushort *)(param_1 + 0x74);
  bVar2 = *(ushort *)(param_1 + 0x74) == *(ushort *)(iVar1 + 0x1c);
  if (!bVar8 || bVar2) {
    bVar8 = 0x3e6 < *(ushort *)(param_1 + 0x82);
    bVar2 = *(ushort *)(param_1 + 0x82) == 999;
  }
  bVar9 = *(ushort *)(iVar1 + 0x1e) <= *(ushort *)(param_1 + 0x76);
  bVar3 = *(ushort *)(param_1 + 0x76) == *(ushort *)(iVar1 + 0x1e);
  if (!bVar9 || bVar3) {
    bVar9 = 0x3e6 < *(ushort *)(param_1 + 0x86);
    bVar3 = *(ushort *)(param_1 + 0x86) == 999;
  }
  bVar10 = *(ushort *)(iVar1 + 0x20) <= *(ushort *)(param_1 + 0x78);
  bVar4 = *(ushort *)(param_1 + 0x78) == *(ushort *)(iVar1 + 0x20);
  if (!bVar10 || bVar4) {
    bVar10 = 0x3e6 < *(ushort *)(param_1 + 0x88);
    bVar4 = *(ushort *)(param_1 + 0x88) == 999;
  }
  bVar11 = *(ushort *)(iVar1 + 0x22) <= *(ushort *)(param_1 + 0x7a);
  bVar5 = *(ushort *)(param_1 + 0x7a) == *(ushort *)(iVar1 + 0x22);
  if (!bVar11 || bVar5) {
    bVar11 = 0x3e6 < *(ushort *)(param_1 + 0x8a);
    bVar5 = *(ushort *)(param_1 + 0x8a) == 999;
  }
  bVar12 = *(ushort *)(iVar1 + 0x24) <= *(ushort *)(param_1 + 0x7c);
  bVar6 = *(ushort *)(param_1 + 0x7c) == *(ushort *)(iVar1 + 0x24);
  if (!bVar12 || bVar6) {
    bVar12 = 0x3e6 < *(ushort *)(param_1 + 0x8c);
    bVar6 = *(ushort *)(param_1 + 0x8c) == 999;
  }
  bVar13 = *(ushort *)(iVar1 + 0x26) <= *(ushort *)(param_1 + 0x7e);
  bVar7 = *(ushort *)(param_1 + 0x7e) == *(ushort *)(iVar1 + 0x26);
  if (!bVar13 || bVar7) {
    bVar13 = 0x3e6 < *(ushort *)(param_1 + 0x8e);
    bVar7 = *(ushort *)(param_1 + 0x8e) == 999;
  }
  return bVar13 && !bVar7 ||
         (bVar12 && !bVar6 ||
         (bVar11 && !bVar5 ||
         (bVar10 && !bVar4 ||
         (*(ushort *)(param_1 + 0x86) < *(ushort *)(param_1 + 0x84) ||
         (bVar9 && !bVar3 ||
         (*(ushort *)(param_1 + 0x82) < *(ushort *)(param_1 + 0x80) ||
         bVar8 && !bVar2))))));
}
