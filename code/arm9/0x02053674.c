#pragma pseudocode raw

undefined4
FUN_02053674(ushort *param_1,int param_2,int param_3,int param_4,int param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if ((int)(uint)*param_1 < param_4) {
    return 0;
  }
  iVar8 = 0;
  uVar6 = param_1[param_4 + 1] - 2 & 0xfffe;
  uVar3 = *(ushort *)((int)param_1 + uVar6 + 2);
  puVar4 = (undefined2 *)((int)param_1 + uVar6 + 4);
  iVar2 = (int)(uint)uVar3 >> 8;
  if (iVar2 != 0) {
    do {
      iVar7 = 0;
      if ((uVar3 & 0xff) != 0) {
        iVar1 = param_3 * 0x40;
        puVar5 = puVar4;
        iVar9 = param_5 + param_2 * 2;
        do {
          puVar4 = puVar5 + 1;
          *(undefined2 *)(iVar9 + iVar1) = *puVar5;
          if (param_6 != -1) {
            *(ushort *)(iVar9 + iVar1) =
                 (*(ushort *)(iVar9 + iVar1) & 0xfff) + (short)param_6 * 0x1000;
          }
          iVar7 = (iVar7 + 1) * 0x10000 >> 0x10;
          iVar9 = iVar9 + 2;
          puVar5 = puVar4;
        } while (iVar7 < (int)(uVar3 & 0xff));
      }
      iVar8 = (iVar8 + 1) * 0x10000 >> 0x10;
      param_3 = param_3 + 1;
    } while (iVar8 < iVar2);
  }
  return 1;
}
