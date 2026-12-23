#pragma pseudocode raw

void FUN_021c03f8(int param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  undefined2 *puVar14;
  undefined1 *puVar15;
  undefined1 local_28 [20];
  
  puVar10 = local_28;
  puVar15 = &DAT_02219d24;
  iVar9 = 8;
  do {
    uVar5 = *puVar15;
    uVar1 = puVar15[1];
    puVar15 = puVar15 + 2;
    *puVar10 = uVar5;
    puVar10[1] = uVar1;
    puVar10 = puVar10 + 2;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar9 = param_1 * 0x1f8;
  puVar13 = &DAT_0221d438 + iVar9;
  *puVar10 = *puVar15;
  FUN_02009750(param_2,puVar13,0x20);
  (&DAT_0221d458)[param_1 * 0xfc] = *(undefined2 *)(param_2 + 0xc);
  (&DAT_0221d45a)[iVar9] = *(undefined1 *)(param_2 + 0xe);
  (&DAT_0221d45b)[iVar9] = *(undefined1 *)(param_2 + 0xf);
  *(undefined4 *)(&DAT_0221d45c + iVar9) = *(undefined4 *)(param_2 + 0x10);
  (&DAT_0221d4ba)[iVar9] = 0;
  *(undefined2 *)(&DAT_0221d4c0 + iVar9) = *(undefined2 *)(param_2 + 0x74);
  (&DAT_0221d4d0)[param_1 * 0xfc] = *(undefined2 *)(param_2 + 0x82);
  *(undefined2 *)(&DAT_0221d4c2 + iVar9) = *(undefined2 *)(param_2 + 0x76);
  *(undefined2 *)(&DAT_0221d4d4 + iVar9) = *(undefined2 *)(param_2 + 0x86);
  *(undefined2 *)(&DAT_0221d4c4 + iVar9) = *(undefined2 *)(param_2 + 0x78);
  *(undefined2 *)(&DAT_0221d4d6 + iVar9) = *(undefined2 *)(param_2 + 0x88);
  *(undefined2 *)(&DAT_0221d4c6 + iVar9) = *(undefined2 *)(param_2 + 0x7a);
  *(undefined2 *)(&DAT_0221d4d8 + iVar9) = *(undefined2 *)(param_2 + 0x8a);
  *(undefined2 *)(&DAT_0221d4c8 + iVar9) = *(undefined2 *)(param_2 + 0x7c);
  *(undefined2 *)(&DAT_0221d4da + iVar9) = *(undefined2 *)(param_2 + 0x8c);
  *(undefined2 *)(&DAT_0221d4ca + iVar9) = *(undefined2 *)(param_2 + 0x7e);
  *(undefined2 *)(&DAT_0221d4dc + iVar9) = *(undefined2 *)(param_2 + 0x8e);
  (&DAT_0221d4ce)[param_1 * 0xfc] = *(undefined2 *)(param_2 + 0x80);
  *(undefined2 *)(&DAT_0221d4d2 + iVar9) = *(undefined2 *)(param_2 + 0x84);
  *(undefined4 *)(&DAT_0221d4e0 + iVar9) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(&DAT_0221d4e4 + iVar9) = 0;
  *(undefined4 *)(&DAT_0221d4e8 + iVar9) = 0;
  *(undefined4 *)(&DAT_0221d504 + iVar9) = 0;
  (&DAT_0221d514)[iVar9] = *(undefined1 *)(param_2 + 0x9f);
  iVar8 = 0;
  do {
    iVar7 = iVar8 + 1;
    puVar13[iVar8 + 0xe1] = *(undefined1 *)(param_2 + iVar8 + 0xa0);
    iVar8 = iVar7;
  } while (iVar7 < 3);
  iVar8 = 0;
  do {
    iVar7 = iVar8 + 1;
    puVar13[iVar8 + 0xe4] = *(undefined1 *)(param_2 + iVar8 + 0xa3);
    iVar8 = iVar7;
  } while (iVar7 < 3);
  (&DAT_0221d4bd)[iVar9] = *(undefined1 *)(param_2 + 0x72);
  (&DAT_0221d4be)[iVar9] = *(undefined1 *)(param_2 + 0x73);
  iVar8 = 0;
  do {
    iVar7 = iVar8 + 1;
    puVar13[iVar8 + 0xe7] = *(undefined1 *)(param_2 + iVar8 + 0xa6);
    iVar8 = iVar7;
  } while (iVar7 < 3);
  *(undefined2 *)(&DAT_0221d522 + iVar9) = *(undefined2 *)(param_2 + 0xaa);
  (&DAT_0221d4ec)[param_1 * 0x7e] = *(undefined4 *)(param_2 + 0x94);
  (&DAT_0221d4f4)[iVar9] = *(undefined1 *)(param_2 + 0x98);
  (&DAT_0221d4f5)[iVar9] = *(undefined1 *)(param_2 + 0x99);
  (&DAT_0221d4f6)[iVar9] = *(undefined1 *)(param_2 + 0x9a);
  iVar8 = 0;
  do {
    iVar7 = iVar8 + 1;
    puVar13[iVar8 + 0x146] = *(undefined1 *)(param_2 + iVar8 + 0xca);
    iVar8 = iVar7;
  } while (iVar7 < 0x28);
  FUN_021c2940(param_1);
  (&DAT_0221d4fc)[param_1 * 0x7e] = 0;
  iVar8 = 0;
  do {
    uVar5 = FUN_021c2868(*(undefined1 *)(param_2 + iVar8 + 0xac));
    iVar7 = iVar8 + 1;
    puVar13[iVar8 + 0xec] = uVar5;
    iVar8 = iVar7;
  } while (iVar7 < 0x1e);
  (&DAT_0221d614)[iVar9] = 0;
  FUN_021a7f0c(param_1);
  (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0xfe;
  (&DAT_0221d5d6)[iVar9] = 0xff;
  (&DAT_0221d5d7)[iVar9] = 0xff;
  (&DAT_0221d5d8)[iVar9] = 0xff;
  FUN_021c2624(param_1);
  if ((*(byte *)(param_2 + 0x71) & 0x80) == 0) {
    if ((*(byte *)(param_2 + 0x71) & 1) != 0) {
      (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] | 0x20;
    }
  }
  else {
    (&DAT_0221d4ba)[iVar9] = 1;
  }
  (&DAT_0221d4bb)[iVar9] = 0;
  (&DAT_0221d4bc)[iVar9] = 0;
  uVar5 = FUN_021c28d4(*(undefined2 *)(&DAT_0221d4dc + iVar9));
  (&DAT_0221d5db)[iVar9] = uVar5;
  bVar6 = FUN_021c2918(*(undefined2 *)(&DAT_0221d4dc + iVar9));
  (&DAT_0221d5dc)[iVar9] = bVar6 & 7 | 0x30;
  iVar8 = FUN_02047dd8((&DAT_0221d458)[param_1 * 0xfc]);
  (&DAT_0221d608)[iVar9] = local_28[*(byte *)(iVar8 + 0x56)];
  FUN_021c2cf4(param_1);
  uVar2 = (&DAT_0221d458)[param_1 * 0xfc];
  if (uVar2 < 0xaf) {
    if (uVar2 == 0xae) goto LAB_021c06f0;
switchD_021c06c4_default:
    (&DAT_0221d610)[iVar9] = 100;
  }
  else {
    switch(uVar2) {
    case 0x150:
      break;
    case 0x151:
      break;
    case 0x152:
      break;
    case 0x153:
      break;
    case 0x154:
      break;
    case 0x155:
      break;
    case 0x156:
      break;
    case 0x157:
      break;
    case 0x158:
      break;
    default:
      goto switchD_021c06c4_default;
    }
LAB_021c06f0:
    (&DAT_0221d610)[iVar9] = 0;
  }
  (&DAT_0221d612)[param_1 * 0xfc] = (&DAT_0221d4d0)[param_1 * 0xfc];
  iVar8 = 0;
  do {
    iVar7 = param_2 + iVar8;
    iVar11 = iVar8 + 1;
    puVar13[iVar8 + 0x28] = *(undefined1 *)(iVar7 + 0x15);
    puVar13[iVar8 + 0x2c] = *(undefined1 *)(iVar7 + 0x19);
    puVar13[iVar8 + 0x30] = *(undefined1 *)(iVar7 + 0x1d);
    puVar13[iVar8 + 0x34] = *(undefined1 *)(iVar7 + 0x21);
    puVar13[iVar8 + 0x38] = *(undefined1 *)(iVar7 + 0x25);
    puVar13[iVar8 + 0x3c] = *(undefined1 *)(iVar7 + 0x29);
    puVar13[iVar8 + 0x40] = *(undefined1 *)(iVar7 + 0x2d);
    iVar8 = iVar11;
  } while (iVar11 < 4);
  puVar14 = (undefined2 *)(param_2 + 0x104);
  puVar12 = (undefined2 *)(&DAT_0221d5a6 + iVar9);
  iVar8 = 6;
  do {
    uVar3 = *puVar14;
    uVar4 = puVar14[1];
    puVar14 = puVar14 + 2;
    iVar8 = iVar8 + -1;
    *puVar12 = uVar3;
    puVar12[1] = uVar4;
    puVar12 = puVar12 + 2;
  } while (iVar8 != 0);
  puVar14 = (undefined2 *)(param_2 + 0x11c);
  puVar12 = (undefined2 *)(&DAT_0221d5be + iVar9);
  iVar8 = 6;
  do {
    uVar3 = *puVar14;
    uVar4 = puVar14[1];
    puVar14 = puVar14 + 2;
    iVar8 = iVar8 + -1;
    *puVar12 = uVar3;
    puVar12[1] = uVar4;
    puVar12 = puVar12 + 2;
  } while (iVar8 != 0);
  iVar8 = 0;
  do {
    iVar7 = iVar8 + 1;
    puVar13[iVar8 + 0x44] = *(undefined1 *)(param_2 + iVar8 + 0x31);
    puVar13[iVar8 + 99] = *(undefined1 *)(param_2 + iVar8 + 0x50);
    iVar8 = iVar7;
  } while (iVar7 < 0x1f);
  (&DAT_0221d5e6)[iVar9] = 0;
  (&DAT_0221d5e7)[iVar9] = 0xda;
  iVar8 = 2;
  if (((byte)(&DAT_0221d4f7)[iVar9] & 7) >> 2 != 0) {
    (&DAT_0221d5e8)[iVar9] = 0xdc;
    iVar8 = 3;
  }
  iVar9 = 0;
  do {
    iVar7 = iVar9 + 1;
    puVar13[iVar9 + 0x10a] = puVar13[iVar9 + 0xec];
    puVar13[iVar8 + 0x1ae] = puVar13[iVar9 + 0xec];
    iVar8 = iVar8 + 1;
    iVar9 = iVar7;
  } while (iVar7 < 0x1e);
  return;
}
