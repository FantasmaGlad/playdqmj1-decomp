#pragma pseudocode raw

void FUN_02057c0c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_02056584(0);
  uVar1 = FUN_02056354(0);
  uVar2 = FUN_0205636c(0);
  FUN_02004e74(uVar1,0,uVar2);
  uVar1 = FUN_02056354(1);
  uVar2 = FUN_0205636c(1);
  FUN_02041ae0(uVar1,0,uVar2);
  iVar3 = FUN_02003cd8();
  FUN_0205233c(iVar3 + 0xc00,0x60);
  FUN_020095b0(0,&DAT_0216f850,0x800);
  FUN_020534f8(0);
  if (param_1 == 0) {
    uVar1 = FUN_02056354(0x17);
    FUN_02053674(uVar1,0,0x14,0,&DAT_0216f850,0xffffffff);
    FUN_02052824(0x17,&DAT_0216f850,6,0x15,0x88,0x51,7,1,2);
    FUN_02052e94(0x17,0x88,0x5a,2,0);
    FUN_02052824(0x18,&DAT_0216f850,0x14,0x15,0x88,0x52,7,1,2);
    FUN_02052e94(0x18,0x88,0x5b,2,0);
    FUN_020562d4(3);
  }
  else {
    uVar1 = FUN_02056354(0x17);
    FUN_02053674(uVar1,0,0x14,1,&DAT_0216f850,0xffffffff);
    FUN_02052824(0x19,&DAT_0216f850,0xc,0x15,0x88,0xe,8,1,2);
    FUN_020562d4(1);
  }
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x300;
  return;
}
