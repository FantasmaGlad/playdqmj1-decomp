#pragma pseudocode raw

void FUN_02211b50(undefined4 param_1)

{
  undefined4 uVar1;
  short *psVar2;
  char cVar3;
  int iVar4;
  
  if (DAT_0221ea8a != 0x00) {
    return;
  }
  uVar1 = FUN_02215cd0(3);
  FUN_02052700(8,uVar1,3,4);
  uVar1 = FUN_02215cd0(3);
  FUN_02052700(9,uVar1,4,0xd);
  DAT_0221ea8a = 1;
  DAT_0221ea84 = param_1;
  DAT_0221ea80 = FUN_02215cd0(2);
  FUN_020095b0(0,DAT_0221ea80,0x1000);
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1f00;
  uVar1 = FUN_02212d60(6);
  FUN_02053674(uVar1,2,3,0);
  FUN_020534e8(2);
  DAT_0221ea78 = 0x00;
  DAT_0221ea7c = 0;
  FUN_02216b10(DAT_0221ea84);
  psVar2 = (short *)FUN_02216b04();
  iVar4 = 0;
  cVar3 = DAT_0221ea78;
  do {
    if (0 < *psVar2) {
      cVar3 = cVar3 + 0x01;
      DAT_0221ea7c = 1;
      DAT_0221ea78 = cVar3;
    }
    iVar4 = (iVar4 + 1) * 0x1000000 >> 0x18;
    psVar2 = psVar2 + 4;
  } while (iVar4 < 0x20);
  DAT_0221ea88 = 0xff00;
  FUN_020534e8(0);
  return;
}
