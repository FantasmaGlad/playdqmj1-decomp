#pragma pseudocode raw

void FUN_02059e38(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 in_r3;
  uint uVar6;
  undefined2 uVar7;
  ushort uVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint local_124;
  int local_120;
  uint local_118 [10];
  undefined1 local_f0 [10];
  undefined1 auStack_e6 [190];
  undefined4 uStack_28;
  
  DAT_021710a4 = 1;
  uStack_28 = in_r3;
  FUN_020483e4(2);
  FUN_020095b0(0,&DAT_02170050,0x800);
  FUN_02007c80(&DAT_02170050,0x800);
  FUN_02004c34(&DAT_02170050,0,0x800);
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
  FUN_020562d4(0x11);
  DAT_021710a8 = 1;
  FUN_0205959c();
  uVar1 = FUN_02056354(2);
  uVar2 = FUN_0205636c(2);
  FUN_02004e74(uVar1,0,uVar2);
  uVar1 = FUN_02056354(3);
  uVar2 = FUN_0205636c(3);
  FUN_02041ae0(uVar1,0,uVar2);
  if (DAT_021710d1 == 0x01) {
    uVar1 = FUN_02056354(4);
    FUN_02009550(uVar1,&DAT_0216f850,0x600);
  }
  else if (DAT_021710d1 == 0x03) {
    uVar1 = FUN_02056354(7);
    FUN_02009550(uVar1,&DAT_0216f850,0x600);
  }
  else {
    uVar1 = FUN_02056354(6);
    FUN_02009550(uVar1,&DAT_0216f850,0x600);
  }
  FUN_02052824(0,&DAT_02170050,1,1,0xae,0x5b,9,1,1);
  FUN_02052824(1,&DAT_02170050,0xb,1,0x98,0x11,10,1,1);
  FUN_02052824(2,&DAT_02170050,0x16,1,0x98,0x12,9,1,1);
  if (DAT_021710d1 == 0x00) {
    FUN_02052824(3,&DAT_02170050,5,10,0xae,0x52,0x16,1,1);
    FUN_02052824(4,&DAT_02170050,5,0xc,0xae,0x53,0x16,1,1);
  }
  else {
    local_120 = 0;
    local_124 = 0;
    switch(DAT_021710d3) {
    case 0:
      piVar3 = (int *)func_0x0218abe8();
      local_120 = *piVar3;
      puVar4 = (uint *)func_0x0218ac30();
      local_124 = *puVar4;
      puVar12 = auStack_e6;
      piVar9 = piVar3 + 1;
      iVar15 = 0;
      puVar10 = local_f0;
      do {
        FUN_02009750(piVar9,puVar12,0x13);
        puVar12 = puVar12 + 0x13;
        *puVar10 = *(undefined1 *)((int)piVar3 + iVar15 + 0xc2);
        piVar9 = (int *)((int)piVar9 + 0x13);
        local_118[iVar15] = piVar3[iVar15 + 0x33];
        iVar15 = iVar15 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar15 < 10);
      break;
    case 1:
      piVar3 = (int *)func_0x0218ac00();
      local_120 = *piVar3;
      puVar4 = (uint *)func_0x0218ac30();
      local_124 = *puVar4;
      puVar12 = auStack_e6;
      piVar9 = piVar3 + 1;
      iVar15 = 0;
      puVar10 = local_f0;
      do {
        FUN_02009750(piVar9,puVar12,0x13);
        puVar12 = puVar12 + 0x13;
        *puVar10 = *(undefined1 *)((int)piVar3 + iVar15 + 0xc2);
        piVar9 = (int *)((int)piVar9 + 0x13);
        local_118[iVar15] = piVar3[iVar15 + 0x33];
        iVar15 = iVar15 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar15 < 10);
      break;
    case 2:
      piVar3 = (int *)func_0x0218abf4();
      uVar8 = (ushort)DAT_021710d2;
      iVar15 = (short)uVar8 * 10;
      local_120 = *piVar3 + iVar15;
      puVar4 = (uint *)func_0x0218ac30();
      local_124 = *puVar4;
      puVar12 = auStack_e6;
      iVar11 = (int)piVar3 + iVar15;
      iVar14 = 0;
      puVar10 = local_f0;
      do {
        FUN_02009750((int)piVar3 + (iVar14 + iVar15) * 0x13 + 4,puVar12,0x13);
        puVar12 = puVar12 + 0x13;
        *puVar10 = *(undefined1 *)(iVar11 + 0x23e);
        iVar11 = iVar11 + 1;
        local_118[iVar14] = piVar3[(short)uVar8 * 10 + iVar14 + 0x97];
        iVar14 = iVar14 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar14 < 10);
      break;
    case 3:
      piVar3 = (int *)func_0x0218ac0c();
      local_120 = *piVar3;
      puVar4 = (uint *)FUN_0218ac3c();
      local_124 = *puVar4;
      puVar12 = auStack_e6;
      piVar9 = piVar3 + 1;
      iVar15 = 0;
      puVar10 = local_f0;
      do {
        FUN_02009750(piVar9,puVar12,0x13);
        puVar12 = puVar12 + 0x13;
        *puVar10 = *(undefined1 *)((int)piVar3 + iVar15 + 0xc2);
        piVar9 = (int *)((int)piVar9 + 0x13);
        local_118[iVar15] = piVar3[iVar15 + 0x33];
        iVar15 = iVar15 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar15 < 10);
      break;
    case 4:
      piVar3 = (int *)func_0x0218ac24();
      local_120 = *piVar3;
      puVar4 = (uint *)FUN_0218ac3c();
      local_124 = *puVar4;
      puVar12 = auStack_e6;
      piVar9 = piVar3 + 1;
      iVar15 = 0;
      puVar10 = local_f0;
      do {
        FUN_02009750(piVar9,puVar12,0x13);
        puVar12 = puVar12 + 0x13;
        *puVar10 = *(undefined1 *)((int)piVar3 + iVar15 + 0xc2);
        piVar9 = (int *)((int)piVar9 + 0x13);
        local_118[iVar15] = piVar3[iVar15 + 0x33];
        iVar15 = iVar15 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar15 < 10);
      break;
    case 5:
      piVar3 = (int *)func_0x0218ac18();
      uVar8 = (ushort)DAT_021710d2;
      iVar15 = (short)uVar8 * 10;
      local_120 = *piVar3 + iVar15;
      puVar4 = (uint *)FUN_0218ac3c();
      local_124 = *puVar4;
      puVar12 = auStack_e6;
      iVar11 = (int)piVar3 + iVar15;
      iVar14 = 0;
      puVar10 = local_f0;
      do {
        FUN_02009750((int)piVar3 + (iVar14 + iVar15) * 0x13 + 4,puVar12,0x13);
        puVar12 = puVar12 + 0x13;
        *puVar10 = *(undefined1 *)(iVar11 + 0x23e);
        iVar11 = iVar11 + 1;
        local_118[iVar14] = piVar3[(short)uVar8 * 10 + iVar14 + 0x97];
        iVar14 = iVar14 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar14 < 10);
    }
    FUN_02007c80(auStack_e6,0xbe);
    puVar10 = local_f0;
    puVar12 = auStack_e6;
    iVar15 = 0;
    uVar8 = 3;
    do {
      uVar6 = local_120 + iVar15;
      uVar5 = local_118[iVar15];
      if (uVar5 == 0) {
        uVar7 = 3;
      }
      else if (uVar5 < uVar6) {
        uVar7 = 2;
      }
      else if (uVar5 == uVar6) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      uVar1 = FUN_02056354(0x12);
      FUN_02053674(uVar1,1,(int)(short)uVar8,uVar7,&DAT_0216f850,0xffffffff);
      uVar5 = iVar15 + 3U & 0xff;
      uVar13 = iVar15 + 0xdU & 0xff;
      if (uVar6 == local_124) {
        FUN_02052410(1);
      }
      FUN_02052824(uVar5,&DAT_02170050,3,uVar8 & 0xff,8,0,7,1,1);
      FUN_02052824(uVar13,&DAT_02170050,0xb,uVar8 & 0xff,8,0,10,1,1);
      FUN_02052824(iVar15 + 0x17U & 0xff,&DAT_02170050,0x16,uVar8 & 0xff,0xa9,
                   *puVar10,9,1,1);
      if (uVar6 < 0x1f) {
        FUN_02052b5c(uVar5,0xae,uVar6 + 0x2a & 0xffff,3);
      }
      else if (uVar6 < 10000000) {
        FUN_02053148(uVar5,uVar6,6,0);
      }
      else {
        FUN_02052ba8(uVar5,0x98,0x8b);
      }
      FUN_02052bd0(uVar13,puVar12);
      FUN_02052410(0);
      iVar15 = iVar15 + 1;
      uVar8 = uVar8 + 2;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 0x13;
    } while (iVar15 < 10);
  }
  FUN_02056584(0xfffffff4);
  return;
}
