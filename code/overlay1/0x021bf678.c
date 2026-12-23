#pragma pseudocode raw

void FUN_021bf678(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  bVar2 = DAT_0221e409;
  bVar1 = DAT_0221e408;
  DAT_0221e44c = DAT_0221e408;
  DAT_0221e44d = DAT_0221e409;
  iVar3 = (uint)DAT_0221e409 * 0x1f8;
  DAT_0221e450 = DAT_0221e40c;
  DAT_0221e456 = (&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8];
  DAT_0221e454 = DAT_0221e410;
  DAT_0221e457 = (&DAT_0221d5d8)[(uint)DAT_0221e408 * 0x1f8];
  DAT_0221e458 = (&DAT_0221d5d7)[iVar3];
  DAT_0221e455 = DAT_0221e411;
  DAT_0221e459 = (&DAT_0221d5d8)[iVar3];
  DAT_0221e45a = (&DAT_0221d5d6)[iVar3];
  DAT_0221e408 = DAT_0221e409;
  DAT_0221e409 = bVar1;
  DAT_0221e40c = 0;
  (&DAT_0221d5d7)[(uint)bVar2 * 0x1f8] = DAT_0221e40a;
  DAT_0221e410 = 0;
  (&DAT_0221d5d8)[(uint)bVar2 * 0x1f8] = bVar1;
  DAT_0221e411 = 0xff;
  return;
}
