#pragma pseudocode raw

int FUN_021bd224(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar9 = 0;
  puVar10 = &DAT_02208d14;
  iVar8 = 0;
  do {
    if (puVar10[0x100] != 0x00) {
      local_30 = *(undefined4 *)(puVar10 + 0x70);
      uStack_2c = *(undefined4 *)(puVar10 + 0x74);
      uStack_28 = *(undefined4 *)(puVar10 + 0x78);
      uVar1 = *(undefined4 *)(puVar10 + 0x88);
      uVar4 = *(undefined4 *)(puVar10 + 0x8c);
      uVar6 = *(undefined4 *)(puVar10 + 0x90);
      uVar2 = *(undefined4 *)(puVar10 + 0x7c);
      uVar5 = *(undefined4 *)(puVar10 + 0x80);
      uVar7 = *(undefined4 *)(puVar10 + 0x84);
      iVar3 = FUN_020390b4(puVar10,&DAT_02209d98 +
                                   (uint)(byte)puVar10[0x101] * 0x60);
      if (iVar3 != 0) {
        iVar3 = FUN_021bd1a4(puVar10[0x101]);
        if ((iVar3 != 0) &&
           (FUN_02039374(puVar10,&DAT_02209df0 +
                                 (uint)(byte)puVar10[0x101] * 0x60),
           puVar10[0x102] == 0x02)) {
          **(int **)(puVar10 + 0x60) =
               (uint)*(ushort *)((*(int **)(puVar10 + 0x60))[2] + 4) * 0x1000 +
               -1;
        }
        iVar3 = FUN_021b1c08(&local_30,puVar10 + 0x70);
        if (iVar3 == 0) {
          *(undefined4 *)(puVar10 + 0x70) = local_30;
          *(undefined4 *)(puVar10 + 0x74) = uStack_2c;
          *(undefined4 *)(puVar10 + 0x78) = uStack_28;
        }
        *(undefined4 *)(puVar10 + 0x88) = uVar1;
        *(undefined4 *)(puVar10 + 0x8c) = uVar4;
        *(undefined4 *)(puVar10 + 0x90) = uVar6;
        *(undefined4 *)(puVar10 + 0x7c) = uVar2;
        *(undefined4 *)(puVar10 + 0x80) = uVar5;
        *(undefined4 *)(puVar10 + 0x84) = uVar7;
        iVar9 = iVar9 + 1;
      }
    }
    iVar8 = iVar8 + 1;
    puVar10 = puVar10 + 0x108;
  } while (iVar8 < 0x10);
  return iVar9;
}
