#pragma pseudocode raw

void FUN_0205a728(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  
  FUN_020483e4(2);
  FUN_020562d4(8);
  DAT_021710a8 = 1;
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
  FUN_020095b0(0,&DAT_02170050,0x800);
  FUN_02007c80(&DAT_02170050,0x800);
  FUN_02004c34(&DAT_02170050,0,0x800);
  FUN_0205959c();
  uVar1 = FUN_02056354(2);
  uVar2 = FUN_0205636c(2);
  FUN_02004e74(uVar1,0,uVar2);
  uVar1 = FUN_02056354(3);
  uVar2 = FUN_0205636c(3);
  FUN_02041ae0(uVar1,0,uVar2);
  uVar1 = FUN_02056354(5);
  FUN_02009550(uVar1,&DAT_0216f850,0x600);
  FUN_02052410(3);
  FUN_02052824(0,&DAT_02170050,1,1,0xae,DAT_021710d3 + 0x4e,0x1e,1,1);
  FUN_02052410(0);
  cVar5 = 0x03;
  puVar4 = &DAT_0208bca8;
  cVar7 = 0x03;
  iVar3 = 0;
  cVar6 = 0x02;
  cVar8 = 0x01;
  cVar9 = 0x04;
  do {
    FUN_02052410(1);
    FUN_02052824(cVar8,&DAT_02170050,2,cVar5,0xae,iVar3 + 0x56U & 0xffff,0xc,1,1
                );
    FUN_02052410(0);
    FUN_02052824(cVar6,&DAT_02170050,1,cVar5 + 0x02,8,0,9,1,1);
    FUN_02052824(cVar7,&DAT_02170050,0xb,cVar5 + 0x02,8,0,10,1,1);
    FUN_02052824(cVar9,&DAT_02170050,0x16,cVar5 + 0x02,0xa9,
                 *(undefined1 *)(puVar4 + 0x134),9,1,1);
    FUN_02052bd0(cVar7,puVar4 + 0x12f);
    FUN_02053148(cVar6,puVar4[0x135],8,0);
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 0x136;
    cVar5 = cVar5 + 0x04;
    cVar6 = cVar6 + 0x04;
    cVar7 = cVar7 + 0x04;
    cVar8 = cVar8 + 0x04;
    cVar9 = cVar9 + 0x04;
  } while (iVar3 < 5);
  FUN_02056584(0xfffffff4);
  return;
}
