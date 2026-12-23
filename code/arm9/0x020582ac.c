#pragma pseudocode raw

void FUN_020582ac(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  uVar1 = FUN_02053fe4(5,0x16,1,in_r3,in_r3);
  FUN_02058398(5,DAT_02099f2c >> 0x12,0,uVar1,0);
  FUN_02052e94(5,0xaf,0,0x17,1);
  uVar1 = FUN_02053fe4(5,0x19,1);
  FUN_02058398(5,(DAT_02099f2c & 0x3ffff) >> 0xc,2,uVar1,0);
  FUN_02052e94(5,0xaf,0,0x1a,1);
  uVar1 = FUN_02053fe4(5,0x1c,1);
  FUN_02058398(5,(DAT_02099f2c & 0xfff) >> 6,2,uVar1,0);
  FUN_02056584(0xfffffff8);
  return;
}
