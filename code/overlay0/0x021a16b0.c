#pragma pseudocode raw

void FUN_021a16b0(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (DAT_021f264f < 0x01) {
    return;
  }
  do {
    bVar1 = FUN_0204b868(uVar4);
    iVar3 = DAT_021efd10 + (uint)bVar1 * 0x20;
    (&DAT_021f2660)[uVar4] = bVar1;
    uVar2 = FUN_0219d3cc(iVar3 + 8,&DAT_021efd2c + uVar4 * 0x194,0,iVar3,in_r3);
    FUN_0203da88();
    FUN_0203ba04(uVar2);
    uVar4 = uVar4 + 1 & 0xff;
  } while ((int)uVar4 < (int)DAT_021f264f);
  return;
}
