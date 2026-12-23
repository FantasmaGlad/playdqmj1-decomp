#pragma pseudocode raw

int FUN_021aabfc(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  bool bVar11;
  bool bVar12;
  
  puVar10 = &DAT_021f31e4;
  iVar9 = 0;
  do {
    bVar11 = puVar10[0x230] != 0x00;
    cVar1 = 0x00;
    if (bVar11) {
      cVar1 = puVar10[0x182];
    }
    bVar12 = cVar1 != 0x00;
    if (bVar11 && bVar12) {
      cVar1 = puVar10[0x104];
    }
    if ((((bVar11 && bVar12) && cVar1 != 0x00) && (puVar10[0x272] == 0x00)) &&
       (iVar3 = FUN_021aabe0(puVar10[0x234]), iVar3 != 0)) {
      lVar2 = (longlong)(param_1[2] - *(int *)(puVar10 + 0x78)) *
              (longlong)(param_1[2] - *(int *)(puVar10 + 0x78)) +
              (longlong)(*param_1 - *(int *)(puVar10 + 0x70)) *
              (longlong)(*param_1 - *(int *)(puVar10 + 0x70)) +
              (longlong)(param_1[1] - *(int *)(puVar10 + 0x74)) *
              (longlong)(param_1[1] - *(int *)(puVar10 + 0x74));
      iVar8 = (int)((ulonglong)lVar2 >> 0x20);
      puVar4 = (undefined2 *)FUN_021bcf10((int)*(short *)(puVar10 + 0x232));
      iVar3 = FUN_02047dd8(*puVar4);
      if ((*(ushort *)(iVar3 + 4) & 0xfff) >> 8 < 2) {
        uVar5 = 0x2000;
      }
      else {
        uVar5 = 0x4000;
      }
      if (iVar8 >> 0xc <
          (int)(uint)(((uint)lVar2 >> 0xc | iVar8 << 0x14) < uVar5)) {
        DAT_021de4c8 = (undefined1)iVar9;
        FUN_021a7de4(puVar10,7);
        if (param_2 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(puVar10 + 0x74);
          uVar7 = *(undefined4 *)(puVar10 + 0x78);
          *param_2 = *(undefined4 *)(puVar10 + 0x70);
          param_2[1] = uVar6;
          param_2[2] = uVar7;
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(puVar10 + 0x8c);
        }
        return (int)*(short *)(puVar10 + 0x232);
      }
    }
    iVar9 = iVar9 + 1;
    puVar10 = puVar10 + 0x274;
    if (0x3f < iVar9) {
      return -1;
    }
  } while( true );
}
