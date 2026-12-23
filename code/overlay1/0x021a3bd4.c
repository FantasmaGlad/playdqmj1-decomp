#pragma pseudocode raw

void FUN_021a3bd4(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_r3;
  
  bVar1 = DAT_0221e402;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  bVar2 = DAT_0221e409 & 4;
  (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] =
       (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] & 0xfffffffe | 1;
  if (bVar2 == bVar1) {
    DAT_0221e42e = 0xdc;
    DAT_0221e428 = 0xdc;
    FUN_020361e4(0,DAT_0221e409,&DAT_0221e400,0xdc,in_r3);
    return;
  }
  DAT_0221e42e = 0xdd;
  DAT_0221e428 = 0xdd;
  FUN_020361e4(0,DAT_0221e409,&DAT_0221e400,0xdd,in_r3);
  return;
}
