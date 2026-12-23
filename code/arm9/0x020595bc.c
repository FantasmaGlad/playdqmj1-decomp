#pragma pseudocode raw

void FUN_020595bc(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_r3;
  undefined2 uVar6;
  int iVar7;
  char cVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint local_34;
  uint local_30;
  int local_2c;
  undefined4 uStack_28;
  
  if (DAT_021710d3 == 3) {
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
    return;
  }
  uStack_28 = in_r3;
  FUN_020483e4(2);
  FUN_0205959c();
  uVar3 = FUN_02056354(2);
  uVar4 = FUN_0205636c(2);
  FUN_02004e74(uVar3,0,uVar4);
  uVar3 = FUN_02056354(3);
  uVar4 = FUN_0205636c(3);
  FUN_02041ae0(uVar3,0,uVar4);
  FUN_020095b0(0,&DAT_02170050,0x800);
  if (DAT_021710d3 == 0) {
    uVar3 = FUN_02056354(0xf);
    FUN_02009550(uVar3,&DAT_0216f850,0x600);
  }
  else if (DAT_021710d3 == 1) {
    uVar3 = FUN_02056354(0xe);
    FUN_02009550(uVar3,&DAT_0216f850,0x600);
  }
  else if (DAT_021710d3 == 2) {
    uVar3 = FUN_02056354(0xf);
    FUN_02009550(uVar3,&DAT_0216f850,0x600);
    FUN_020095b0(0,&DAT_0216f850,0x140);
    iVar7 = (int)DAT_0208d4e0;
    if (0 < iVar7) {
      uVar3 = FUN_02056354(0x11);
      FUN_02053674(uVar3,0,0,(iVar7 + -1) * 0x10000 >> 0x10,&DAT_0216f850,
                   0xffffffff);
    }
  }
  if (DAT_021710d3 < 2) {
    FUN_02052824(0,&DAT_02170050,1,1,0xae,2,0x1e,1,1);
    if (*(char *)(DAT_021710d4 + 3) == -1) {
      FUN_02052410(2);
      FUN_02052b5c(0,0x98,0x20,0xc);
      FUN_02052410(0);
    }
    else {
      FUN_02052d18(0,DAT_021710d4 + 3,0xc);
    }
    FUN_02052824(1,&DAT_02170050,1,3,0xae,3,0x1e,1,1);
    if (*(byte *)(DAT_021710d4 + 1) == 0xffffffff) {
      FUN_02052410(2);
      FUN_02052b5c(1,0x98,0x20,0xc);
      FUN_02052410(0);
    }
    else {
      FUN_02052b5c(1,0xa9,(uint)*(byte *)(DAT_021710d4 + 1),0xc);
    }
  }
  if (DAT_021710d3 == 1) {
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    switch(DAT_021710d2) {
    case 0:
      uVar3 = func_0x0218ac30();
      FUN_02009750(uVar3,&local_34,0xc);
      break;
    case 1:
      uVar3 = FUN_0218ac3c();
      FUN_02009750(uVar3,&local_34,0xc);
      break;
    case 2:
      uVar3 = func_0x0218ac48();
      FUN_02009750(uVar3,&local_34,0xc);
      break;
    case 3:
      uVar3 = func_0x0218ac54();
      FUN_02009750(uVar3,&local_34,0xc);
    }
    FUN_02007c80(&local_34,0xc);
    FUN_02052824(2,&DAT_02170050,1,0x13,0xae,DAT_021710d2 + 0x4e,0xc,1,1);
    FUN_02052824(3,&DAT_02170050,0xe,0x13,0xae,0x4b,8,1,1);
    FUN_02052824(4,&DAT_02170050,0x17,0x13,0xae,0x4c,8,1,1);
    if (local_34 != 0) {
      FUN_02052824(5,&DAT_02170050,5,0x15,8,0,7,1,1);
      FUN_02052824(6,&DAT_02170050,0xe,0x15,8,0,7,1,1);
      FUN_02052824(7,&DAT_02170050,0x17,0x15,8,0,7,1,1);
      if (local_34 != 0) {
        FUN_02053148(5,local_34,6,0);
      }
      if (local_30 != 0) {
        FUN_02052410(1);
        FUN_02053148(6,local_30,6,0);
        FUN_02052410(0);
      }
      if (local_2c != 0) {
        FUN_02053148(7,local_2c,6,0);
      }
    }
    if ((local_34 != 0) || (local_2c == 0)) {
      if (local_30 == 0) {
        uVar6 = 3;
      }
      else if (local_34 < local_30) {
        uVar6 = 1;
      }
      else if (local_34 == local_30) {
        uVar6 = 0;
      }
      else {
        uVar6 = 2;
      }
      uVar3 = FUN_02056354(0x12);
      FUN_02053674(uVar3,2,0x15,uVar6,&DAT_02170050,0xffffffff);
    }
  }
  else {
    puVar10 = &DAT_02099e04;
    pbVar9 = &DAT_02075d30;
    iVar7 = 0;
    cVar8 = 0x02;
    do {
      cVar2 = cVar8 + 0x01;
      FUN_02052410(2);
      FUN_02052824(cVar8,&DAT_02170050,*pbVar9,0x13,0xa8,0x3e,9,1,1);
      FUN_02052410(0);
      FUN_02052824(cVar2,&DAT_02170050,*pbVar9,0x16,0xa8,0x3f,9,1,1);
      if (iVar7 < (int)(uint)DAT_02099f30) {
        uVar11 = (uint)(byte)puVar10[0x12e];
        FUN_02052ba8(cVar8,0xaf,
                     *(byte *)((int)&DAT_0208f85c + uVar11 * 0x194 + 3) + 2);
        FUN_02052d18(cVar8,&DAT_0208f850 + uVar11 * 0x65,1);
        uVar3 = FUN_02056354(0x12);
        FUN_02053674(uVar3,(int)((*pbVar9 + 1) * 0x10000) >> 0x10,0x14,
                     ((&DAT_0208f8e4)[uVar11 * 0x65] + 4) * 0x10000 >> 0x10,
                     &DAT_02170050,0xffffffff);
        if ((&DAT_0208f8ef)[uVar11 * 0x194] != 0x00) {
          iVar5 = FUN_020394c4();
          bVar1 = *(byte *)(iVar5 + 8);
          FUN_02052ba8(cVar2,8,0);
          FUN_02052b5c(cVar2,0xaf,bVar1 + 0x24,(uint)bVar1);
        }
      }
      cVar8 = cVar8 + 0x02;
      pbVar9 = pbVar9 + 1;
      puVar10 = puVar10 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
  }
  DAT_021710a8 = 1;
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
  FUN_020562d4(8);
  return;
}
