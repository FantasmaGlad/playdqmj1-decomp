#pragma pseudocode raw

void FUN_021c1f7c(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined1 auStack_f0 [36];
  int local_cc;
  undefined4 uStack_c8;
  int local_c4;
  int local_c0 [6];
  int local_a8 [4];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88 [24];
  undefined4 uStack_28;
  
  puVar8 = &DAT_0221d438;
  puVar9 = &DAT_0221bcd8;
  uVar10 = 0;
  uStack_28 = in_r3;
  do {
    uVar6 = 0xffffffff;
    if ((uVar10 & 4) == (uint)DAT_0221e402) {
      uVar7 = (uint)DAT_0221e404;
      if ((int)uVar10 < (int)(DAT_0221e402 + uVar7)) {
        uVar6 = *(ushort *)(puVar8 + 0x20) + 0x25;
      }
      if ((uVar10 & 3) == 3) {
        uVar6 = 0;
      }
    }
    else {
      uVar7 = (uint)DAT_0221e405;
      if ((int)uVar10 < (int)(DAT_0221e403 + uVar7)) {
        uVar6 = *(ushort *)(puVar8 + 0x20) + 0x25;
      }
      if (((((((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) ||
              DAT_0221e400 == 0x41) || DAT_0221e400 == 0x02) ||
            DAT_0221e400 == 0x01) || DAT_0221e400 == 0x11) ||
           DAT_0221e400 == 0x21) && ((uVar10 & 3) == 3)) {
        if (DAT_0221e400 == 0x40) {
          uVar6 = 0;
        }
        else {
          bVar14 = DAT_0221e400 == -0x80;
          bVar15 = DAT_0221e400 == 0x02;
          bVar16 = DAT_0221e400 != 0x41;
          uVar1 = 3;
          if ((!bVar14 && !bVar15) && bVar16) {
            uVar1 = (uint)DAT_0221e4d4;
          }
          if ((bVar14 || bVar15) || !bVar16) {
            uVar6 = 0xb;
          }
          if ((!bVar14 && !bVar15) && bVar16) {
            uVar6 = uVar1 + 1;
          }
        }
      }
    }
    if (uVar6 != 0xffffffff) {
      puVar13 = &DAT_02219d48;
      puVar12 = local_88;
      iVar11 = 6;
      do {
        uVar2 = *puVar13;
        uVar3 = puVar13[1];
        uVar4 = puVar13[2];
        uVar5 = puVar13[3];
        puVar13 = puVar13 + 4;
        *puVar12 = uVar2;
        puVar12[1] = uVar3;
        puVar12[2] = uVar4;
        puVar12[3] = uVar5;
        puVar12 = puVar12 + 4;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      local_a8[0] = DAT_02219da8;
      local_a8[1] = DAT_02219dac;
      local_a8[2] = DAT_02219db0;
      local_a8[3] = DAT_02219db4;
      local_98 = DAT_02219db8;
      uStack_94 = DAT_02219dbc;
      uStack_90 = DAT_02219dc0;
      uStack_8c = DAT_02219dc4;
      local_c4 = local_a8[uVar10];
      local_c0[0] = DAT_02219dc8;
      local_c0[1] = DAT_02219dcc;
      local_c0[2] = DAT_02219dd0;
      local_c0[3] = DAT_02219dd4;
      local_c0[4] = DAT_02219dd8;
      local_c0[5] = DAT_02219ddc;
      local_cc = DAT_02219de0;
      uStack_c8 = DAT_02219de4;
      FUN_02000c9c(auStack_f0);
      if ((uVar10 & 4) == (uint)DAT_0221e402) {
        FUN_0203e9b0(auStack_f0,-local_a8[uVar7 * 8 + uVar10]);
      }
      else {
        FUN_0203e9b0(auStack_f0,local_a8[uVar7 * 8 + uVar10]);
      }
      FUN_02000ff0(&local_cc,auStack_f0,&local_cc);
      uVar2 = FUN_0200243c(local_c0[((int)uVar10 >> 2) * 3] - local_cc,
                           local_c0[((int)uVar10 >> 2) * 3 + 2] - local_c4);
      uVar2 = FUN_02001ec0(uVar2,0x47);
      FUN_021c6600(uVar10,uVar6 & 0xffff,local_cc,uStack_c8,local_c4,uVar2);
    }
    if (puVar8[0x82] == 0x01) {
      puVar9[0x120] = 0;
      FUN_021c72e8(uVar10);
    }
    uVar10 = uVar10 + 1;
    puVar8 = puVar8 + 0x1f8;
    puVar9 = puVar9 + 0x26c;
  } while ((int)uVar10 < 8);
  return;
}
