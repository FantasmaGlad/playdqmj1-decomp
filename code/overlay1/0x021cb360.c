#pragma pseudocode raw

void FUN_021cb360(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint in_r3;
  bool bVar4;
  
  bVar4 = (DAT_0221e408 & 4) == DAT_0221e402;
  if (bVar4) {
    in_r3 = (uint)DAT_0221e404;
  }
  if (!bVar4) {
    in_r3 = (uint)DAT_0221e405;
  }
  uVar3 = DAT_0221e408 & 4;
  in_r3 = uVar3 + in_r3;
  if (DAT_0221d0d2 == 0x00) {
    DAT_0221d0d2 = 0;
    for (; uVar3 < (in_r3 & 0xff); uVar3 = uVar3 + 1 & 0xff) {
      if ((&DAT_0221d4ba)[uVar3 * 0x1f8] == 0x00) {
        FUN_021c72e8(uVar3,1);
      }
    }
    FUN_02038a48(0,3,8);
    uVar1 = FUN_020380a8(8,&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,2);
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d23c)[uVar3] = uVar1;
    FUN_021dee84(&DAT_0221bcf4 + uVar3 * 0x26c,(&DAT_0221d23c)[uVar3]);
    FUN_0203825c((&DAT_0221d23c)[DAT_0221e409],1);
    (&DAT_0221d25c)[DAT_0221e409] = 1;
    DAT_0221d0d2 = 0x01;
  }
  else if (DAT_0221d0d2 != 0x01) {
    return;
  }
  iVar2 = FUN_02038bf8();
  if (iVar2 != 0) {
    DAT_0221d0d2 = 0x02;
  }
  return;
}
