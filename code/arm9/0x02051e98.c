#pragma pseudocode raw

void FUN_02051e98(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  
  iVar1 = FUN_02003d7c();
  FUN_02052308(iVar1 + 0x20,1);
  uVar3 = 0;
  cVar4 = 0x04;
  do {
    uVar2 = FUN_0204b118(2);
    FUN_02052700(uVar3 & 0xff,uVar2,1,cVar4,8,0,0xc,1,2);
    uVar3 = uVar3 + 1;
    cVar4 = cVar4 + 0x03;
  } while ((int)uVar3 < 6);
  uVar2 = FUN_0204b118(2);
  FUN_02052700(0x19,uVar2,0x10,4,8,0,0xf,9,2);
  uVar2 = FUN_0204b118(2);
  FUN_02052700(0x12,uVar2,1,0,8,0,0x1e,1,2);
  uVar2 = FUN_0204b118(3);
  FUN_02052700(0x13,uVar2,1,10,8,0,0x1e,5,2);
  uVar2 = FUN_0204b118(2);
  FUN_02052700(0xe,uVar2,10,0x16,8,0,6,1,1);
  uVar2 = FUN_0204b118(2);
  FUN_02052700(0xf,uVar2,0x1a,0x16,8,0,6,1,1);
  return;
}
