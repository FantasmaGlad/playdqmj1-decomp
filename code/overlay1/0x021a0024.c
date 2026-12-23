#pragma pseudocode raw

void FUN_021a0024(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 in_r3;
  uint uVar5;
  
  uVar1 = DAT_0221e409;
  uVar5 = (uint)DAT_0221e408;
  uVar4 = (&DAT_0221d2bc)[uVar5 * 2];
  (&DAT_0221d2bc)[uVar5 * 2] = uVar4 & 0xfffffffe;
  uVar3 = FUN_02187724(uVar5,uVar1,uVar4 & 0xfffffffe,&DAT_0221d2bc,in_r3);
  (&DAT_0221d2c2)[uVar5 * 4] = uVar3;
  uVar2 = DAT_0221e40a;
  uVar1 = DAT_0221e409;
  (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 1;
  uVar4 = (uint)DAT_0221e408;
  uVar3 = FUN_021aa0b4(uVar2,uVar1,(int)(short)(&DAT_0221d2c2)[uVar5 * 4]);
  (&DAT_0221d2c2)[uVar4 * 4] = uVar3;
  if ((((&DAT_0221d2c0)[uVar4 * 8] & 0x3f) != 3) &&
     (uVar4 = (uint)DAT_0221e408, (&DAT_0221d2c2)[uVar4 * 4] != 0)) {
    (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
