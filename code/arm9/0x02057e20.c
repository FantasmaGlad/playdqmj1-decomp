#pragma pseudocode raw

void FUN_02057e20(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_r3;
  uint uVar5;
  int iVar6;
  int aiStack_4c [9];
  undefined4 uStack_28;
  
  DAT_021710a4 = 1;
  DAT_021710a3 = 1;
  uStack_28 = in_r3;
  FUN_02054e8c();
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
  uVar1 = FUN_02056354(0);
  uVar2 = FUN_0205636c(0);
  FUN_02004e74(uVar1,0,uVar2);
  uVar1 = FUN_02056354(1);
  uVar2 = FUN_0205636c(1);
  FUN_02041ae0(uVar1,0,uVar2);
  FUN_020095b0(0,&DAT_02170050,0x800);
  uVar1 = FUN_02056354(0xd);
  FUN_02009550(uVar1,&DAT_0216f850,0x600);
  FUN_02052824(0,&DAT_02170050,3,1,8,0,0x14,2,1);
  FUN_02052bd0(0,&DAT_02099e04);
  FUN_02052e94(0,0xb0,0,0,1);
  FUN_02052824(1,&DAT_02170050,0x17,1,0xaf,0x23,7,1,2);
  FUN_02053498(1,DAT_02099e10,0,6,0);
  FUN_02052824(2,&DAT_02170050,1,4,0xb0,1,0xf,2,1);
  iVar6 = 0;
  uVar4 = (uint)DAT_02099f28;
  do {
    if (iVar6 < (int)(uVar4 / 5)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 5;
    }
    FUN_02052410(uVar1);
    FUN_02052e94(2,0x89,0xb5,iVar6 + 2U & 0xff,1);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 10);
  FUN_02052410(0);
  FUN_02052824(3,&DAT_02170050,1,7,0xb0,2,0x1e,3,1);
  FUN_02052e94(3,0xb0,3,0,1);
  FUN_02052e94(3,0xb0,4,0,2);
  FUN_02053498(3,DAT_0209a060,0,0x19,0);
  FUN_02053498(3,DAT_0209a054,0,0x19,1);
  FUN_02053498(3,DAT_0209a064,0,0x19,2);
  iVar6 = 0;
  FUN_0200956c(0,aiStack_4c,0x24);
  uVar4 = 0;
  do {
    iVar3 = FUN_0203afe0(uVar4 & 0xffff);
    if ((iVar3 != 0) || (iVar3 = FUN_0203b020(uVar4 & 0xffff), iVar3 != 0)) {
      iVar6 = iVar6 + 1;
      iVar3 = FUN_02047dd8(uVar4);
      uVar5 = (*(ushort *)(iVar3 + 4) & 0xff) >> 4;
      aiStack_4c[uVar5] = aiStack_4c[uVar5] + 1;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x160);
  FUN_02052824(4,&DAT_02170050,1,0xb,0xb0,5,0x1d,9,1);
  iVar3 = 1;
  do {
    uVar4 = ((iVar3 + -1) % 3) * 5 + 1U & 0xff;
    uVar5 = ((iVar3 + -1) / 3) * 2 + 2U & 0xff;
    FUN_02052e94(4,0xaf,iVar3 + 2U & 0xffff,uVar4,uVar5);
    FUN_02053498(4,aiStack_4c[iVar3],0,uVar4 + 2 & 0xff,uVar5);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 9);
  FUN_02052e94(4,0xb0,6,0x14,8);
  FUN_02053498(4,iVar6,0,0x1c,8);
  FUN_02052824(5,&DAT_02170050,2,0x15,0xb0,7,0x1d,2,1);
  return;
}
