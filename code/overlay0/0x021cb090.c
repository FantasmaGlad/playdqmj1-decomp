#pragma pseudocode raw

undefined4 FUN_021cb090(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = &DAT_0220a858;
  do {
    if ((puVar3[0x230] != 0x00) && (iVar1 = FUN_021ac1a8(puVar3), iVar1 != 0)) {
      iVar1 = 0;
      do {
        iVar2 = FUN_02037b2c((int)*(short *)(puVar3 + 0x10e));
        if (*(short *)(iVar2 + iVar1 * 2 + 4) < 1) break;
        FUN_021ac200();
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0xb);
      iVar1 = FUN_02037b2c((int)*(short *)(puVar3 + 0x10e));
      FUN_021ac1d4((int)*(short *)(iVar1 + 2));
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x24c;
    if (0x1f < iVar4) {
      return 0;
    }
  } while( true );
}
