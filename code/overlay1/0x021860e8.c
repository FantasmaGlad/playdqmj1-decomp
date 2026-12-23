#pragma pseudocode raw

undefined4 FUN_021860e8(void)

{
  undefined4 in_r3;
  int iVar1;
  int iVar2;
  
  if (DAT_0221e574 == 0) {
    DAT_0221e574 = 1;
  }
  else if (DAT_0221e574 == 1) {
    if ((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02) || DAT_0221e400 == 0x41
       ) {
      iVar1 = 0;
      do {
        (&DAT_0209be12)[iVar1] = 0x100;
        iVar2 = iVar1 + 1;
        (&DAT_0209be52)[iVar1] = 0x100;
        iVar1 = iVar2;
      } while (iVar2 < 10);
      FUN_02009550(&DAT_0209bdd0,0x6000000,0x800,iVar2,in_r3);
    }
    DAT_0221e584 = 3;
    DAT_0221e57e = 0;
    DAT_0221e574 = 0;
  }
  else {
    FUN_02008db0();
  }
  return 2;
}
