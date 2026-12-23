#pragma pseudocode raw

bool FUN_021aef94(int param_1,undefined2 *param_2,int *param_3)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  piVar7 = &DAT_021ff228;
  iVar6 = 0;
  do {
    if (((char)piVar7[7] != 0x00) && (*(char *)((int)piVar7 + 0x1d) == 0x02))
    {
      iVar5 = *(int *)(param_1 + 0x74) - piVar7[1];
      iVar8 = *(int *)(param_1 + 0x70) - *piVar7;
      lVar1 = (longlong)piVar7[6] * (longlong)piVar7[6] + 0x800;
      iVar9 = *(int *)(param_1 + 0x78) - piVar7[2];
      uVar10 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
      lVar1 = (longlong)iVar9 * (longlong)iVar9 +
              (longlong)iVar8 * (longlong)iVar8 +
              (longlong)iVar5 * (longlong)iVar5 >> 0xc;
      iVar5 = (int)uVar10 >> 0x1f;
      bVar11 = (uint)lVar1 < uVar10;
      iVar8 = (int)((ulonglong)lVar1 >> 0x20);
      if ((int)(iVar8 - (iVar5 + (uint)bVar11)) < 0 !=
          (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)bVar11))) {
        if ((char)piVar7[8] == 0x00) {
          piVar2 = (int *)FUN_021aef3c(2,(int)*(char *)((int)piVar7 + 0x1e),1);
          piVar3 = piVar7;
        }
        else {
          piVar3 = (int *)FUN_021aef3c(2,(int)*(char *)((int)piVar7 + 0x1e),0);
          piVar2 = piVar7;
        }
        FUN_021ac4a4(param_1,piVar3,piVar2);
        if (param_3 != (int *)0x0) {
          iVar5 = piVar7[1];
          iVar8 = piVar7[2];
          iVar9 = piVar7[3];
          *param_3 = *piVar7;
          param_3[1] = iVar5;
          param_3[2] = iVar8;
          param_3[3] = iVar9;
          iVar5 = piVar7[5];
          iVar8 = piVar7[6];
          iVar9 = piVar7[7];
          param_3[4] = piVar7[4];
          param_3[5] = iVar5;
          param_3[6] = iVar8;
          param_3[7] = iVar9;
          iVar5 = piVar7[9];
          iVar8 = piVar7[10];
          iVar9 = piVar7[0xb];
          param_3[8] = piVar7[8];
          param_3[9] = iVar5;
          param_3[10] = iVar8;
          param_3[0xb] = iVar9;
          param_3[0xc] = piVar7[0xc];
        }
        puVar4 = &DAT_021e0b34;
        DAT_021e0b34 = (short)iVar6;
        if (param_2 != (undefined2 *)0x2) {
          puVar4 = (undefined2 *)(int)(char)piVar7[8];
        }
        return param_2 == (undefined2 *)0x2 || param_2 == puVar4;
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 0xd;
  } while (iVar6 < 0x40);
  return false;
}
