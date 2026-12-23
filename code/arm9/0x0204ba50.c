#pragma pseudocode raw

void FUN_0204ba50(void)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = 0;
  cVar3 = 0x04;
  do {
    uVar1 = FUN_0204b118(2);
    FUN_02052700(iVar2 + 0x19U & 0xff,uVar1,0x10,cVar3,8,0,0xf,1,2);
    iVar2 = iVar2 + 1;
    cVar3 = cVar3 + 0x03;
  } while (iVar2 < 6);
  return;
}
