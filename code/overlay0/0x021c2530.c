#pragma pseudocode raw

void FUN_021c2530(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  short local_3c;
  short local_3a;
  short local_38;
  undefined1 auStack_36 [18];
  
  local_38 = 0;
  local_3a = 0;
  local_3c = 0;
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  switch(uVar1) {
  case 0:
  default:
    local_38 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x14));
    local_3a = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
    local_3c = FUN_02026c8c(*(undefined4 *)(param_1 + 0x1c));
    uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x20));
    uVar2 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x24));
    bVar15 = local_38 != 0;
    bVar16 = local_3a != 0;
    bVar17 = local_3c != 0;
    uVar5 = FUN_021bb248(0);
    uVar6 = FUN_021bce00();
    uVar7 = FUN_021bce24();
    FUN_021b63fc(uVar5,uVar6,uVar7,auStack_36);
    FUN_0205438c(bVar15 + bVar16 + bVar17,local_38,local_3a,local_3c,0,uVar1,0,
                 auStack_36,uVar2);
    FUN_021b932c(0);
    FUN_021b90d0(0xb);
    break;
  case 1:
    local_38 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x14));
    local_3a = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
    local_3c = FUN_02026c8c(*(undefined4 *)(param_1 + 0x1c));
    FUN_02026c8c(*(undefined4 *)(param_1 + 0x20));
    FUN_02026c8c(*(undefined4 *)(param_1 + 0x24));
    FUN_0205438c((local_38 != 0) + (local_3a != 0) + (local_3c != 0));
    FUN_021b932c(0x20);
    FUN_021b90d0(0xc);
    break;
  case 2:
    uVar5 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
    uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
    uVar4 = FUN_021cb89c(uVar5);
    uVar5 = FUN_021bb248(0);
    uVar6 = FUN_021bce00();
    uVar7 = FUN_021bce24();
    FUN_021b63fc(uVar5,uVar6,uVar7,auStack_36);
    uVar5 = FUN_021ad878(uVar4,&local_38,&local_3a,&local_3c);
    FUN_0205438c(uVar5,local_38,local_3a,local_3c,uVar4 & 0xffff,0,0,auStack_36,
                 uVar1);
    FUN_021b932c(1);
    FUN_021b90d0(0xb);
    break;
  case 3:
    uVar4 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
    uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
    uVar5 = FUN_021ad878(uVar4,&local_38,&local_3a,&local_3c);
    FUN_0205438c(uVar5,local_38,local_3a,local_3c,uVar4 & 0xffff,0,0,0,uVar1);
    FUN_021b932c(0x11);
    FUN_02054de0();
    FUN_021b90d0(0xc);
    break;
  case 4:
    local_38 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x14));
    local_3a = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
    local_3c = FUN_02026c8c(*(undefined4 *)(param_1 + 0x1c));
    FUN_02026c8c(*(undefined4 *)(param_1 + 0x20));
    FUN_02026c8c(*(undefined4 *)(param_1 + 0x24));
    FUN_0205438c((local_38 != 0) + (local_3a != 0) + (local_3c != 0));
    FUN_021b932c(0x10);
    FUN_021b90d0(0xc);
    break;
  case 5:
    iVar11 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
    iVar11 = iVar11 + -1;
    if (iVar11 < 0) {
      iVar11 = 0;
    }
    puVar10 = &DAT_0208bca8 + iVar11 * 0x136;
    puVar12 = &DAT_0208ebb0;
    iVar9 = 0;
    do {
      puVar3 = (undefined4 *)FUN_0203b95c(iVar9);
      if (puVar3 != (undefined4 *)0x0) {
        iVar13 = 0x19;
        puVar14 = puVar12;
        do {
          uVar5 = *puVar3;
          uVar6 = puVar3[1];
          uVar7 = puVar3[2];
          uVar8 = puVar3[3];
          puVar3 = puVar3 + 4;
          *puVar14 = uVar5;
          puVar14[1] = uVar6;
          puVar14[2] = uVar7;
          puVar14[3] = uVar8;
          puVar14 = puVar14 + 4;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        *puVar14 = *puVar3;
      }
      iVar9 = iVar9 + 1;
      puVar12 = puVar12 + 0x65;
    } while (iVar9 < 3);
    puVar12 = &DAT_0208ebb0;
    DAT_0208f06c = 0xff;
    iVar9 = 0;
    do {
      puVar14 = puVar12 + 0x194;
      iVar13 = 0x19;
      puVar3 = puVar10;
      do {
        uVar5 = *puVar3;
        uVar6 = puVar3[1];
        uVar7 = puVar3[2];
        uVar8 = puVar3[3];
        puVar3 = puVar3 + 4;
        *puVar14 = uVar5;
        puVar14[1] = uVar6;
        puVar14[2] = uVar7;
        puVar14[3] = uVar8;
        puVar14 = puVar14 + 4;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      iVar9 = iVar9 + 1;
      *puVar14 = *puVar3;
      puVar10 = puVar10 + 0x65;
      puVar12 = puVar12 + 0x65;
    } while (iVar9 < 3);
    DAT_0208f6bc = 0xff;
    DAT_0208d4e4 = 0;
    FUN_02054aa8(1,&DAT_0208c164 + iVar11 * 0x4d8);
    FUN_021b932c(0x41);
    FUN_021b90d0(0xc);
    break;
  case 6:
    uVar4 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
    uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
    uVar5 = FUN_021ad878(uVar4,&local_38,&local_3a,&local_3c);
    FUN_0205438c(uVar5,local_38,local_3a,local_3c,uVar4 & 0xffff,0,0,0,uVar1);
    FUN_021b932c(1);
    FUN_021b90d0(0xc);
    break;
  case 7:
    local_38 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x14));
    local_3a = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
    local_3c = FUN_02026c8c(*(undefined4 *)(param_1 + 0x1c));
    FUN_02026c8c(*(undefined4 *)(param_1 + 0x20));
    FUN_02026c8c(*(undefined4 *)(param_1 + 0x24));
    FUN_0205438c((local_38 != 0) + (local_3a != 0) + (local_3c != 0));
    FUN_02054de0();
    FUN_021b932c(0x20);
    FUN_021b90d0(0xc);
    break;
  case 8:
    uVar4 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
    uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
    uVar5 = FUN_021ad878(uVar4,&local_38,&local_3a,&local_3c);
    FUN_0205438c(uVar5,local_38,local_3a,local_3c,uVar4 & 0xffff,0,0,0,uVar1);
    FUN_021b932c(0x21);
    FUN_02054de0();
    FUN_021b90d0(0xc);
  }
  FUN_021c2508(local_38);
  FUN_021c2508(local_3a);
  FUN_021c2508(local_3c);
  FUN_021b90e8(0);
  iVar11 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar11) =
       *(int *)(param_1 + 0x470 + iVar11) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
