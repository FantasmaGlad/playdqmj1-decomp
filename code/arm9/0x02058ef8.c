#pragma pseudocode raw

void FUN_02058ef8(void)

{
  int iVar1;
  char cVar2;
  char cVar3;
  
  FUN_02052824(0,&DAT_02170050,0,2,8,0,0x15,0x12,1);
  FUN_02052824(1,&DAT_02170050,1,1,8,0,0x14,1,1);
  iVar1 = 0;
  cVar2 = 0x03;
  cVar3 = 0x02;
  do {
    FUN_02052824(cVar3,&DAT_02170050,2,cVar2,8,0,0x13,1,1);
    FUN_02052824(cVar2,&DAT_02170050,0x1c,cVar2,8,0,3,1,1);
    iVar1 = iVar1 + 1;
    cVar2 = cVar2 + 0x02;
    cVar3 = cVar3 + 0x02;
  } while (iVar1 < 10);
  return;
}
